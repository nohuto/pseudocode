/*
 * XREFs of SHRegGetUSDWORDW @ 0x18000AA9C
 * Callers:
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x180007EA0 (-v_Initialize@CTaskbarInvoker@@MEAAXXZ.c)
 *     ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x18024DB60 (-v_Initialize@CTitleBarInvoker@@MEAAXXZ.c)
 *     ?OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ @ 0x18027AE20 (-OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ.c)
 *     CreateDefaultTaskScheduler @ 0x18052204C (CreateDefaultTaskScheduler.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x180577E84 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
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
