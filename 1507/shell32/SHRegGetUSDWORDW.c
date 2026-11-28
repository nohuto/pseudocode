/*
 * XREFs of SHRegGetUSDWORDW @ 0x18004E0F8
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800360D4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x18014F3F8 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z @ 0x18043AC90 (-GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z.c)
 *     CreateDefaultTaskScheduler @ 0x180504688 (CreateDefaultTaskScheduler.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x180585E00 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1805929FC (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(__int64 a1, __int64 a2, unsigned int a3)
{
  int DWORDW; // eax
  unsigned int v7; // ecx
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  if ( (int)SHRegGetDWORDW(-2147483647LL, a1, a2, &v9) >= 0 )
  {
    return v9;
  }
  else
  {
    DWORDW = SHRegGetDWORDW(-2147483646LL, a1, a2, &v9);
    v7 = v9;
    if ( DWORDW < 0 )
      return a3;
  }
  return v7;
}
