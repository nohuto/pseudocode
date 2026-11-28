/*
 * XREFs of ?reset@?$unique_ptr@$$BY0A@USecondaryKeyAttribData@CGameEntry@@U?$default_delete@$$BY0A@USecondaryKeyAttribData@CGameEntry@@@std@@@std@@QEAAXPEAUSecondaryKeyAttribData@CGameEntry@@@Z @ 0x180063B44
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18003E450 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18003FCF0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180200AF4 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18020108C (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180201320 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x180201BA0 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<CGameEntry::SecondaryKeyAttribData [0]>::reset(void **a1, void *a2)
{
  if ( a2 != *a1 )
  {
    operator delete[](*a1);
    *a1 = a2;
  }
}
