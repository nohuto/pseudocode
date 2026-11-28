/*
 * XREFs of ??1?$unique_ptr@$$BY0A@$$CBGU?$default_delete@$$BY0A@$$CBG@std@@@std@@QEAA@XZ @ 0x1801BDB1C
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18003E450 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$2 @ 0x180163068 (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$2.c)
 *     _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$3 @ 0x180163074 (_CQueryKnownGameList--GetProcessNameByPID_--_1_--dtor$3.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$0 @ 0x1801630A0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$3 @ 0x1801630C4 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$3.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$4 @ 0x1801630D0 (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$4.c)
 *     _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$5 @ 0x1801630DC (_CQueryKnownGameList--GetGameEntryByIdentifier_--_1_--dtor$5.c)
 *     _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0 @ 0x1801630FA (_CQueryKnownGameList--GetGameEntryFromPID_--_1_--dtor$0.c)
 *     _IsGameManager::UpdateGameConfigStoreFromKGL_::_1_::dtor$1 @ 0x180166E86 (_IsGameManager--UpdateGameConfigStoreFromKGL_--_1_--dtor$1.c)
 *     _IsGameManager::ScanKGLForFSECompat_::_1_::dtor$2 @ 0x180166EB8 (_IsGameManager--ScanKGLForFSECompat_--_1_--dtor$2.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180200AF4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$2 @ 0x180200CFC (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$2.c)
 *     _CQueryKnownGameList::GetProcessArgsByPID_::_1_::dtor$3 @ 0x180200D08 (_CQueryKnownGameList--GetProcessArgsByPID_--_1_--dtor$3.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18020108C (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$2 @ 0x180201302 (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$2.c)
 *     _CQueryKnownGameList::GetProcessParentDirectoryByPID_::_1_::dtor$3 @ 0x18020130E (_CQueryKnownGameList--GetProcessParentDirectoryByPID_--_1_--dtor$3.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180201320 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$2 @ 0x180201582 (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$2.c)
 *     _CQueryKnownGameList::GetProcessWorkingDirectoryByPID_::_1_::dtor$3 @ 0x18020158E (_CQueryKnownGameList--GetProcessWorkingDirectoryByPID_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short const [0]>::~unique_ptr<unsigned short const [0]>(void **a1)
{
  operator delete[](*a1);
}
