/*
 * XREFs of _GetProcFromComCtl32 @ 0x180061F50
 * Callers:
 *     ImageList_GetImageCount @ 0x180009540 (ImageList_GetImageCount.c)
 *     ImageList_Destroy @ 0x18000AEA0 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x18000B0BC (HIMAGELIST_QueryInterface.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005FD40 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_Create @ 0x180060FC0 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180061058 (ImageList_ReplaceIcon.c)
 *     CreateMRUListW @ 0x1800610D8 (CreateMRUListW.c)
 *     FreeMRUList @ 0x180061134 (FreeMRUList.c)
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x180061678 (SetWindowSubclass.c)
 *     InitCommonControls @ 0x180062D08 (InitCommonControls.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180087640 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A8BE0 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     LoadIconWithScaleDown @ 0x1800BDCB4 (LoadIconWithScaleDown.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ImageList_CoCreateInstance @ 0x1800EE16C (ImageList_CoCreateInstance.c)
 *     GetWindowSubclass @ 0x1800FE808 (GetWindowSubclass.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     EnumMRUListW @ 0x180104EFC (EnumMRUListW.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18011B9F0 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     InitCommonControlsEx @ 0x18012B524 (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x18012C13C (AddMRUStringW.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 *     SendNotify @ 0x18014E970 (SendNotify.c)
 *     CreateCheckBoxImagelist @ 0x180559F18 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x180559FA4 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x18055A038 (CreatePropertySheetPageW.c)
 *     CreateSmallerIcon @ 0x18055A0D8 (CreateSmallerIcon.c)
 *     DelMRUString @ 0x18055A164 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18055A1D0 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x18055A22C (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x18055A358 (FindMRUStringW.c)
 *     ImageList_Add @ 0x18055A3D4 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18055A454 (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x18055A4D4 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x18055A570 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x18055A640 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x18055A6BC (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x18055A738 (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x18055A7E0 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x18055A84C (LoadIconMetric.c)
 *     Markup_Create @ 0x18055A8DC (Markup_Create.c)
 *     MirrorIcon @ 0x18055A97C (MirrorIcon.c)
 *     PropertySheetW @ 0x18055A9E8 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18055AA74 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x18055AB34 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x18055AB90 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x18006183C (DelayLoadCC.c)
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  HMODULE v4; // rcx
  __int64 result; // rax

  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    *a1 = result;
  }
  else
  {
    *a1 = 0LL;
  }
  return result;
}
