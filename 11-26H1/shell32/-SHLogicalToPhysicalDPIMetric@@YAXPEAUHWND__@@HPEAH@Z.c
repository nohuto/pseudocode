/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C443C
 * Callers:
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180061F24 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800C2B6C (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C3A94 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x1800C4260 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18012FE98 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18016C428 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180193B10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801973FC (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180243570 (-SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18033C4F0 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SHLogicalToPhysicalDPIMetric(HWND a1, unsigned int a2, int *a3)
{
  int (*v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v7; // rax
  unsigned int DeviceCaps; // edi
  int SystemMetrics; // eax
  HDC DC; // rax
  HDC v11; // rbx

  if ( a1
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        !((unsigned int (__fastcall *)(__int64, __int64))v6)(v7, -3LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
  }
  else
  {
    DC = GetDC(0LL);
    v11 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v11, 90);
      ReleaseDC(0LL, v11);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(_QWORD, _QWORD))s_pfnGetSystemMetricsForDpi)(a2, DeviceCaps);
  else
    SystemMetrics = GetSystemMetrics(a2);
  *a3 = SystemMetrics;
}
