/*
    RB3Enhanced - ports_ps3.h
    Defines port addresses and platform-specific function definitions (for PS3 1.06 EUR)
*/

#ifdef RB3E_PS3 // Rock Band 3 PS3 BLES00986 1.06

// instruction patch addresses
#define PORT_SONGLIMIT 0x00281580               // call to "max_song_count" DataNode::_value
#define PORT_APP_CALL 0x00017384                // call to App::_ct from main()
#define PORT_SONGBLACKLIST 0x00280BE4           // call to BandSongMgr::IsInExclusionList
#define PORT_DATAINITFUNCS_TAIL 0x008F1D48      // blr of DataInitFuncs
#define PORT_FASTSTART_CHECK 0x00012744         // beq after OptionBool("fast",0) in App::_ct
#define PORT_SYSTEMINIT_BLANK 0x008BFBD0        // call to a stub function in SystemInit
#define PORT_CHARACTER_CLOTHES_CHECK 0x002A92DC // check to see if the goal required to select a piece of clothing has been achieved or not
#define PORT_FACE_PAINT_CHECK 0x002A4C60        // check to see if face paint is unlocked
#define PORT_TATTOO_CHECK 0x002A4CA0            // check to see if tattoos are unlocked
#define PORT_VIDEO_VENUE_CHECK 0x002D06A8       // check to see if video venues are unlocked
#define PORT_GOLD_STAR_CHECK1 0x001d73cc        // sets the gold threshold to a massive number if not on expert 1
#define PORT_GOLD_STAR_CHECK2 0x001d7764        // sets the gold threshold to a massive number if not on expert 2
#define PORT_GOLD_STAR_CHECK3 0x001d69b8        // sets the gold threshold to a massive number if not on expert 3
#define PORT_OPTIONSTR_DEFINE 0x008C005C        // bl to OptionStr("define", NULL) in PreInitSystem
#define PORT_RENDER_RES_X_PATCH1 0x0081f278     // instruction patch to force render width
#define PORT_RENDER_RES_X_PATCH2 0x0081f340     // instruction patch to force render width
#define PORT_RENDER_RES_Y_PATCH1 0x0081f284     // instruction patch to force render height
#define PORT_RUNLOOP_SPARE 0x00010960           // branch to a function that only has a "blr" in App::Run(WithoutDebugging)
#define PORT_SONG_ID_EVALUATE 0x0063E6B8        // branch to DataNode::Evaluate in SongMetadata::__ct
#define PORT_LOADOBJS_BCTRL 0x00cd6388          // bctrl to Object::PreLoad insie of DirLoader::LoadObjs
#define PORT_STAGEKIT_EXISTS 0x00442FAC               // StageKit check. nop over to allow for fog command without a physical StageKit connected.
#define PORT_ADDTRACKVECTOR_BL 0x0056ff28       // bl to vector_push_back inside of SongData::AddTrack
#define PORT_GETGAMELIST 0x0056b31c             // SongData::GetGameList
#define PORT_VERTEX_READ_1 0x00767f64           // call to Vector3::operator>> to read vertex position
#define PORT_VERTEX_READ_2 0x00767fc4           // call to Vector3::operator>> to read vertex normals
#define PORT_BANDCHARDESC_MAKEOUTFITPATH 0x00490308   // BandCharDesc::MakeOutfitPath
#define PORT_RND_ENDWORLD_CALL 0x007a19a0       // call to Rnd::EndWorld in Rnd::EndDrawing
#define PORT_PS3_VORBISREADER_CTR_CHECK 0x00883F40    // check in the SPU VorbisReader decoder that checks if there is a CTR state
#define PORT_NPDRM_UNAVAILABLE_FALLTHROUGH 0x008C8BD0 // fallthrough after sceNpDrmIsAvailable (r == CELL_OK) beq instruction
#define PORT_NPDRM_FSOPEN_JUMP 0x008C8C6C             // statement that runs after sceNpDrmIsAvailable returns CELL_OK (starts "li r0, 2")
#define PORT_NPDRM_FSOPEN_RETURN 0x008C8C80           // branch to a "extsw r4, r9" after the npdrm cellFsOpen completes
#define PORT_NPDRM_SETERRORCODE_JUMP 0x008C8C5C       // "extsw r4, r3" after the call to cellFsOpen for unencrypted midi files
#define PORT_MEMALLOC_FAIL_CALL 0x0093FAC8            // bl FUN_0093f34c in MemHeap::Alloc
#define PORT_MEMALLOC_FAIL_BRANCH 0x0093FADC          // b LAB_0093f7cc after String::~String
#define PORT_DATAARRAY_EXECUTE_EVAL0 0x008EC374       // bl DataNode::Evaluate in DataArray::Execute
#define PORT_DATAARRAY_EXECUTE_NOTFOUND 0x008EC488    // LAB_008ec488 (not function or object fallback) in DataArray::Execute
#define PORT_BASSBOOST_LEVELS 0x0033dd80              // li in ProfileMgr::PushAllOptions that sets the Bass Boost On value
#define PORT_SONGMGR_SYNCSONGS 0x00284068             // call to TheRockCentral.SyncAvailableSongs in BandSongMgr::ContentDone
#define PORT_PREPSHADOW_BYPASS_FLAG 0x007afcc0        // beq that cancels shadows if TheRnd defined that you are in a Venue (0x103)
#define PORT_DRAWLODORSHADOWMODE_DRAWMODE1 0x00477ea0 // use dynamic DrawMode instead of forcing kCharDrawTranslucent in BandCharacter::DrawLodOrShadowMode
#define PORT_DRAWLODORSHADOWMODE_BYPASS 0x00477ea4    // bypass opaque order and branch directly to outfit-first draw routine in BandCharacter::DrawLodOrShadowMode
#define PORT_DRAWLODORSHADOWMODE_DRAWMODE2 0x00477f6c // pass dynamic DrawMode to instrument draw in BandCharacter::DrawLodOrShadowMode
// function patch addresses
#define PORT_SETDISKERROR 0x008CB888                 // PlatformMgr::SetDiskError
#define PORT_APP_RUN 0x000108C8                      // App::Run
#define PORT_APP_RUNNODEBUG 0x000108c8               // App::RunWithoutDebugging
#define PORT_APP_CT 0x000125CC                       // App::_ct
#define PORT_NEWFILE 0x008AB024                      // NewFile
#define PORT_SETTRACKSPEED 0x0051A3D8                // TrackPanelDirBase::UpdateTrackSpeed
#define PORT_SETSONGSPEED 0x0017BBE0                 // Game::SetMusicSpeed
#define PORT_MODIFIERMGR_CT 0x002D7718               // ModifierManager::__ct
#define PORT_MODIFIERMGR_ACTIVE 0x002D5B64           // ModifierManager::ModifierActive
#define PORT_SYMBOL_CT 0x00956C00                    // Symbol::Symbol
#define PORT_LOCALIZE 0x00937554                     // Locale::Localize
#define PORT_ADDGAMEGEM 0x0054f4d4                   // GameGemList::AddGameGem
#define PORT_SONGDATAADDMULTIGEM 0x0056b728          // SongData::AddMultiGem
#define PORT_WILLBENOSTRUM 0x0054e768                // GameGemList::WillBeNoStrum
#define PORT_SONGDBGETGEMLISTBYDIFF 0x001da21c       // SongDB::GetGemListByDiff
#define PORT_SETVENUE 0x002CC1E0                     // MetaPerformer::SetVenue(?) (actual func name is not known)
#define PORT_ISUGCPLUS 0x00276470                    // function that checks song source(?)
#define PORT_KEYSONGUITAR 0x0030028C                 // function that checks "key_keys_on_guitar"
#define PORT_HITTRACKER_RGFRET 0x001b2e30            // HitTracker::RGFret
#define PORT_EXECUTEDTA 0x00416A58                   // RockCentralGateway::ExecuteConfig
#define PORT_BANDLABELSETDISPLAYTEXT 0x00465D78      // BandLabel::SetDisplayText
#define PORT_SETSONGANDARTISTNAME 0x00265A44         // BandLabel::SetSongAndArtistName
#define PORT_SETSONGNAMEFROMNODE 0x00263C28          // BandLabel::SetSongNameFromNode
#define PORT_DATANODEEVALUATE 0x008FBE24             // DataNode::Evaluate
#define PORT_DATANODE_PRINT 0x008FB5E4               // DataNode::Print
#define PORT_DATAARRAYFINDARRAY 0x008E95B4           // DataArray::FindArray
#define PORT_DATAARRAYFINDDATA 0x008E9D14            // DataArray::FindData
#define PORT_DATAREGISTERFUNC 0x008F0AC0             // DataRegisterFunc
#define PORT_DATAARRAY_EXECUTESCRIPT 0x008EC7C0      // DataArray::ExecuteScript
#define PORT_SETADDRESS 0x000D12B4                   // Quazal::InetAddress::SetAddress
#define PORT_RANDOMINT 0x0096F5D4                    // RandomInt(min, max)
#define PORT_GETWIDGETBYNAME 0x009CC848              // GemManager::GetWidgetByName
#define PORT_GETSLOTCOLOR 0x009DC30C                 // TrackConfig::GetSlotColor
#define PORT_ADDSMASHERPLATETOVECTOR 0x00b611b8      // AddSmasherPlateToVector
#define PORT_ARCHIVE_CT 0x008A0934                   // Archive::_ct
#define PORT_ARCHIVE_SETLOCATIONHARDDRIVE 0x0089E46C // Archive::SetLocationHardDrive
#define PORT_ARCHIVE_MERGE 0x008A0CB4                // Archive::Merge
// #define PORT_ARCHIVE_DT 0                         // Archive::_dt
#define PORT_FILE_EXISTS 0x008AB2AC                  // FileExists
#define PORT_QUEUEMESSAGE 0x00323570                 // PassiveMessagesPanel::QueueMessage
#define PORT_SETSYSTEMLANGUAGE 0x008BEDB0            // SetSystemLanguage
#define PORT_ISSUPPORTEDLANGUAGE 0x008BE934          // IsSupportedLanguage
#define PORT_DATAREADFILE 0x008EF84C                 // DataReadFile
#define PORT_STAGEKIT_SET_STATE 0x008B2FBC           // StageKit::SetState(?) - actual name not known
#define PORT_GETSONGIDFROMSHORTNAME 0x00280160       // BandSongMgr::GetSongIDFromShortname
#define PORT_GETMETADATA 0x0027e11c                  // BandSongMgr::Data (function renamed from the original name to avoid any confusion with Data.h)
#define PORT_GETSONGSHORTNAME 0x002C9960             // MetaPerformer::GetSongShortname(?) - actual name not known
#define PORT_GAME_CT 0x00181CE4                      // Game::__ct
#define PORT_GAME_DT 0x0018337C                      // Game::__dt
#define PORT_GAMEGETACTIVEPLAYER 0x0017BB48          // Game::GetActivePlayer
#define PORT_OVERSHELLPARTSELECTPROVIDERRELOAD 0x003e4ec4 // OvershellPartSelectProvider::Reload
#define PORT_GETBANDUSERS 0x00178E00                 // BandUserMgr::GetBandUsers
#define PORT_GETBANDUSERFROMSLOT 0x00176FA0          // BandUserMgr::GetBandUserFromSlot
#define PORT_GETSONGID 0x0063F7A8                    // GetSongID, function used when adding songs to BandSongMgr
#define PORT_SONGMGRGETRANKEDSONGS 0x002802B8        // BandSongMgr::GetRankedSongs(?) - not sure on the real name of the function
#define PORT_BUILDINSTRUMENTSELECTION 0x003E4EC4     // BuildInstrumentSelectionList(?) - actual name not known
#define PORT_PREPARESOMEVECTORMAYBE 0x003E4EAC       // Prepares some vector, used by BuildInstrumentSelectionList
#define PORT_SOMEVECTORPUSHBACKMAYBE 0x003E4E1C      // vector<class_Key<class_Vector2>,class_stlpmtx_std::StlNodeAlloc<class_Key<class_Vector2>_>_>::push_back
#define PORT_VECTORPUSHBACK 0x00c93bb0               // vector_push_back
#define PORT_POSTPROC_DOPOST 0x00A04218              // NgPostProc::DoPost
#define PORT_MUSICLIBRARYSELECTMAYBE 0x002E09A0      // Selects an entry in the Music Library screen - actual name not known
#define PORT_GETSYMBOLBYGAMEORIGIN 0x003EA5E8        // SongSortByRecent::GetSymbolByGameOrigin
#define PORT_GETGAMEORIGINBYSYMBOL 0x003EA7F8        // SongSortByRecent::GetGameOriginBySymbol
#define PORT_SONGSORTBYRECENT 0x003EAA9C             // RecentCmp::__ct
#define PORT_FILESTREAM_CT 0x00935764                // FileStream::__ct (the one that takes a char * path instead of a File object)
#define PORT_CHUNKSTREAM_CT 0x0093100C               // ChunkStream::__ct
#define PORT_RNDPROPANIMSETFRAME 0x007999a4          // RndPropAnim::SetFrame
#define PORT_DYNAMICCAST 0x00A3BA7C                  // dynamic_cast
#define PORT_OBJECTFINDUIPANEL 0x008FFF64            // Object::Find<UIPanel>
#define PORT_JOYPADGETPADDATA 0x008B18C0             // JoypadGetPadData
#define PORT_MEMFREE 0x0093EEC0                      // MemFree
#define PORT_MEMALLOC 0x0093FAE0                     // MemAlloc
#define PORT_SYMBOLPREINIT 0x00956F68                // Symbol::PreInit
// #define PORT_QUEUINGSOCKET_BIND 0                 // Quazal::QueuingSocket::Bind
// #define PORT_QUAZALSOCKET_BIND 0                  // Quazal::Socket::Bind
#define PORT_MEMPRINTOVERVIEW 0x0093F34C             // MemPrintOverview
// #define PORT_MEMPRINT 0                           // MemPrint
// #define PORT_MEMNUMHEAPS 0                        // MemNumHeaps
#define PORT_METAMUSICISLOADED 0x00837868            // MetaMusic::Loaded
#define PORT_METAMUSICLOAD 0x00837c80                // MetaMusic::Load
#define PORT_METAMUSICPOLL 0x00839680                // MetaMusic::Poll
#define PORT_METAMUSICSTART 0x0083aea8               // MetaMusic::Start
#define PORT_INITSONGMETADATA 0x0063DAB4             // InitSongMetadata
#define PORT_SONGMETADATACONSTRUCTOR 0x0063e5e0      // SongMetadata::__ct (DataArray* overload)
#define PORT_SONGMETADATALOAD 0x0063eb80             // SongMetadata::Load
#define PORT_UPDATEPRESENCE 0x001ccf48               // PresenceMgr::UpdatePresence
#define PORT_STEPSEQUENCEJOBSETSTEP 0x000DD0D8       // Quazal::StepSequenceJob::SetStep
#define PORT_RNDTEXNEWOBJECT 0x00c6ffa8              // RndTex::NewObject
#define PORT_RNDMATNEWOBJECT 0x00c5468c              // RndMat::NewObject
#define PORT_RNDTEXSETBITMAP 0x007b25c0              // RndTex::SetBitmap
#define PORT_RNDTEXSETBITMAP2 0x007b1b14             // RndTex::SetBitmap2
#define PORT_RNDTEXSETBITMAP3 0x007b2390             // RndTex::SetBitmap3
#define PORT_FILEPATHCONSTRUCTOR 0x00953f5c          // FilePath::__ct
#define PORT_FILEPATH_SET 0x00934fb4                 // FilePath::Set
#define PORT_MUSICLIBRARY_CT 0x002dec1c              // MusicLibrary::__ct
#define PORT_MUSICLIBRARYMAT 0x002dab0c              // MusicLibrary::Mat
#define PORT_NODESORTGETNODE 0x00366150              // MusicLibrary::GetNodeByIndex
#define PORT_GAMEGEMDB_CT 0x0058ac3c                 // GameGemDB::__ct
#define PORT_ADDMULTIGEM 0x0058a5f0                  // GameGemDB::AddMultiGem
#define PORT_SONGSORTMGRGETSORT 0x00368550           // SongSortMgr::GetSort
#define PORT_DYNAMICTEX_CT 0x00385d3c                // DynamicTex::__ct
#define PORT_DYNAMICTEX_DT 0x00384824                // DynamicTex::__dt
#define PORT_MUSICLIBRARYONENTER 0x002e3854          // MusicLibrary::OnEnter
#define PORT_MUSICLIBRARYONUNLOAD 0x002dc9f0         // MusicLibrary::OnUnload
#define PORT_BINSTREAMWRITE 0x00929b6c               // BinStream::Write
#define PORT_BINSTREAMREAD 0x00929d08                // BinStream::Read
#define PORT_BINSTREAMREADENDIAN 0x00929e64          // BinStream::ReadEndian
#define PORT_BINSTREAMWRITEENDIAN 0x0092a3b4         // BinStream::WriteEndian
#define PORT_SONGPARSERPITCHTOSLOT 0x005763d8        // SongParser::PitchToSlot
#define PORT_DATASET 0x008f33ec                      // DataSet
#define PORT_DATASETELEM 0x008f5460                  // DataSetElem
#define PORT_DATAONELEM 0x008f58a8                   // DataOnElem
#define PORT_DATANODEGETOBJ 0x008fc060               // DataNode::GetObj
#define PORT_DATAARRAYEXECUTE 0x008EC340             // DataArray::Execute
#define PORT_BANDCHARDESC_NEWOBJECT 0x00b26188       // BandCharDesc::NewObject
#define PORT_BANDCHARDESC_RELOADPREFABS 0x0049041c   // BandCharDesc::ReloadPrefabs
#define PORT_PREFABCHAR_NEWOBJECT 0x00299e44         // PrefabChar::NewObject
#define PORT_DIRLOADER_LOADOBJECTS 0x0090f08c        // DirLoader::LoadObjects
#define PORT_GETPREFABPORTRAITPATH 0x00299bec        // GetPortraitPath
#define PORT_VOICEBEAT_RESET 0x0085ef94              // VoiceBeat::Reset
#define PORT_BANDDIRECTOR_ENTER 0x004566a4           // BandDirector::Enter
#define PORT_LIGHTPRESET_RESETEVENTS 0x006f0360      // LightPreset::ResetEvents
#define PORT_OUTFIGCONFIG_COMPRESSTEXTURES 0x004b91a0  // OutfitConfig::CompressTextures
#define PORT_RND_OVERLAY_DRAWALL 0x0077734c          // RndOverlay::DrawAll
#define PORT_RND_ENDWORLD 0x007a18b4                 // Rnd::EndWorld
#define PORT_RND_ONTOGGLEHEAP 0x007a21a0             // Rnd::OnToggleHeap
#define PORT_RND_PREINIT 0x007a6404                  // Rnd::PreInit
#define PORT_CTR_DECRYPT 0x00A1FBF8                  // ctr_decrypt
#define PORT_TITLEIDREGISTER 0x008A6224              // TitleIDRegister(?) - function that gets passed title IDs at startup / config parsing
#define PORT_CANPLAYSONG_PARENTAL 0x00391648         // broken function that checks against parental controls whether a song is playable
#define PORT_OBJECT_RELEASE 0x009143c8               // Hmx::Object::Release
#define PORT_OBJECT_ADDREF 0x009145f8                // Hmx::Object::AddRef
// instance addresses
#define PORT_MODIFIERMGR_POINTER 0x00F2B870 // pointer to ModifierManager
#define PORT_ROCKCENTRALGATEWAY 0x00F33948  // address of RockCentralGateway
#define PORT_GDATAFUNCS 0x0116ceb0          // address of gDataFuncs
#define PORT_THEARCHIVE 0x00ff7080          // address of TheArchive (main ARK)
#define PORT_THEBANDUI 0x00f29120           // address of TheBandUI
#define PORT_NULLSYMBOL 0x00F1BEF0          // address of gNullSymbol
#define PORT_THESONGDB 0x00f25344           // address of TheSongDB
#define PORT_THESONGMGR 0x00f28e7c          // address of TheSongMgr
#define PORT_THEMETAPERFORMER 0x00f2b150    // address of TheMetaPerformer
#define PORT_THEBANDUSERMGR 0x00F23460      // address of TheBandUserMgr
#define PORT_THESONGSORTMGR 0x00f2f1c0      // pointer to TheSongSortMgr
#define PORT_THEMUSICLIBRARY 0x00f2b988     // pointer to TheMusicLibrary
#define PORT_THEGAME 0x00f2359c             // pointer to TheGame (you lost)
#define PORT_OBJECTDIRMAINDIR 0x0116dafc    // ObjectDir::sMainDir
#define PORT_MESH_GREV 0x00f85428           // address of RndMesh::gRev
#define PORT_GPREFABS 0x00f361f8            // gPrefabs (ObjectDir for prefabs)
#define PORT_FILEPATH_SROOT 0x01170260      // FilePath::sRoot
// ps3 usb specific hooks
#define PORT_LDDREGISTERTAIL 0x008e4240     // the "ld r2" instruction after the final call to cellUsbdRegisterExtraLdd2
#define PORT_LDDADDRESS 0x00f1bf1c          // just one of the LDDs. doesn't matter which. this one is RockBandKeyboard
#define PORT_ISUSBDEVICEVALID 0x008e1074    // function called by the Probe LDD function that checks if a device is valid

// define logging functions
extern int _sys_printf(char *fmt, ...);
#define RB3E_PRINT _sys_printf

// do some definitions of stuff
extern int _sys_sprintf(char *buf, char *fmt, ...);
#define printf _sys_printf
#define sprintf _sys_sprintf

#define PLUGIN_PTR(x) (uint32_t)(*(uint32_t *)&x)

#endif // RB3E_PS3
