/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968
 * Callers:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18000A588 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800965D0 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009BD1C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800FD56C (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FF288 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800FF8F0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x18010EC18 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x18022F570 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 *     ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180275910 (-GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18037FA38 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803A12A4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B19DC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPIMetric(HWND a1, unsigned int a2, int *a3)
{
  int SystemMetrics; // eax
  int v6[6]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  SHComputeDPI(a1, (int *)&v7, v6);
  if ( InitOnceExecuteOnce(&stru_180717D50, sub_18014EE60, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_180717D58)(a2, v7);
  else
    SystemMetrics = GetSystemMetrics(a2);
  *a3 = SystemMetrics;
}
