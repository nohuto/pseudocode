/*
 * XREFs of GdiMultiUserFontCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?bCleanupFontTable@@YAHPEAPEAVPFT@@@Z
 *     ?CleanUpEUDC@@YAXXZ
 *     ?vCleanUpFntCache@@YAXXZ
 *     ?vCleanupPrintKViewList@@YAXXZ
 */

void __fastcall GdiMultiUserFontCleanup(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  struct PFT **v6; // rcx

  CleanUpEUDC(a1, a2);
  v5 = *(_QWORD *)(W32GetSessionState(v3, v2) + 96);
  if ( *(_QWORD *)(v5 + 20384) )
  {
    bCleanupFontTable((struct PFT **)(v5 + 20384), v4);
  }
  if ( *(_QWORD *)(v5 + 20392) )
  {
    bCleanupFontTable((struct PFT **)(v5 + 20392), v4);
  }
  v6 = (struct PFT **)(v5 + 20400);
  if ( *(_QWORD *)(v5 + 20400) )
  {
    bCleanupFontTable(v6, v4);
  }
  if ( *(_QWORD *)(v5 + 24008) )
  {
    vCleanupPrintKViewList((__int64)v6, v4);
  }
  vCleanUpFntCache((__int64)v6, v4);
}
