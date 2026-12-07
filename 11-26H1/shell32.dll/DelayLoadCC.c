/*
 * XREFs of DelayLoadCC
 * Callers:
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     _GetProcFromComCtl32
 *     CreateMRUListW
 *     CreateSingleIconImageList
 *     ImageList_CoCreateInstance
 *     ImageList_GetImageCount
 *     LoadIconWithScaleDown
 *     SHCreateDesktop
 *     SHFusionCreateDialogIndirectParam
 *     SHFusionCreateDialogParam
 *     SHFusionCreateWindow
 *     SHFusionCreateWindowEx
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     SHFusionInitializeFromModuleID
 * Callees:
 *     SHFusionLoadLibrary
 */

__int64 DelayLoadCC()
{
  __int64 result; // rax

  if ( g_hinstCC )
  {
    return 1LL;
  }
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
  {
    return 1LL;
  }
  result = (__int64)LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  g_hinstCC = (HMODULE)result;
  if ( result )
  {
    return 1LL;
  }
  return result;
}
