/*
 * XREFs of DelayLoadCC @ 0x1800C4A84
 * Callers:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x180047F84 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800760EC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180076E70 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_GetImageCount @ 0x1800796E8 (ImageList_GetImageCount.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1800AF7E8 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ImageList_CoCreateInstance @ 0x1800B0324 (ImageList_CoCreateInstance.c)
 *     SHCreateDesktop @ 0x1800B0CC0 (SHCreateDesktop.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B1960 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800BCE50 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800BF268 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     LoadIconWithScaleDown @ 0x1800C4570 (LoadIconWithScaleDown.c)
 *     CreateSingleIconImageList @ 0x180133B20 (CreateSingleIconImageList.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     CreateMRUListW @ 0x18016FA88 (CreateMRUListW.c)
 *     SHFusionCreateWindow @ 0x18017AB8C (SHFusionCreateWindow.c)
 *     SHFusionInitializeFromModuleID @ 0x180192894 (SHFusionInitializeFromModuleID.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     SHFusionCreateDialogIndirectParam @ 0x18057B04C (SHFusionCreateDialogIndirectParam.c)
 *     SHFusionCreateDialogParam @ 0x18057B0E0 (SHFusionCreateDialogParam.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B16C (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x1800C2DE8 (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  __int64 result; // rax

  if ( g_hinstCC )
    return 1LL;
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
    return 1LL;
  result = (__int64)LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  g_hinstCC = (HMODULE)result;
  if ( result )
    return 1LL;
  return result;
}
