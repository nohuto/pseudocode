/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051B9DC
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180414AE0 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180415058 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051BA80 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     s_OnDrawItem @ 0x18052FCD4 (s_OnDrawItem.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x180531240 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     InitOnceExecuteOnce_0 @ 0x18013BF12 (InitOnceExecuteOnce_0.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x18051B814 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce_0(&InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && a1
    && (unsigned __int8)((__int64 (__fastcall *)(HWND))IsChildWindowDpiMessageEnabled)(a1) )
  {
    v6 = ((__int64 (__fastcall *)(HWND))GetWindowDPI)(a1);
    v7 = v6;
  }
  else
  {
    ComputeSystemDPI(&v8, &v9);
    v6 = v8;
    v7 = v9;
  }
  if ( a2 )
    *a2 = v6;
  if ( a3 )
    *a3 = v7;
}
