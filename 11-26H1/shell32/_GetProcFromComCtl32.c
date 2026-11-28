/*
 * XREFs of _GetProcFromComCtl32 @ 0x1801AC3C8
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180046DE8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     ImageList_Create @ 0x18007674C (ImageList_Create.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180076E70 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180095B30 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BD4D0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     ImageList_ReplaceIcon @ 0x1801301B4 (ImageList_ReplaceIcon.c)
 *     HIMAGELIST_QueryInterface @ 0x1801302E0 (HIMAGELIST_QueryInterface.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180135340 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18013E680 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801496E0 (-_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18016A8D0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18016C270 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ImageList_Draw @ 0x18016C64C (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x18016C6C8 (ImageList_GetIconSize.c)
 *     EnumMRUListW @ 0x18016FB38 (EnumMRUListW.c)
 *     InitCommonControls @ 0x1801C01DC (InitCommonControls.c)
 *     GetWindowSubclass @ 0x1801CE1B0 (GetWindowSubclass.c)
 *     FreeMRUList @ 0x1801DF554 (FreeMRUList.c)
 *     CreatePropertySheetPageW @ 0x1801E4ACC (CreatePropertySheetPageW.c)
 *     SHLimitInputEndSubclass @ 0x1801EFBC0 (SHLimitInputEndSubclass.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     TaskDialogIndirect @ 0x1802A6B50 (TaskDialogIndirect.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802EE45C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     SHOpenPropSheetW @ 0x180364D70 (SHOpenPropSheetW.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18043637C (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     AddMRUStringW @ 0x18057B274 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x18057B2D0 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x18057B328 (CreateMappedBitmap.c)
 *     DelMRUString @ 0x18057B39C (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x18057B3F8 (DestroyPropertySheetPage.c)
 *     ImageList_Add @ 0x18057B448 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18057B4B8 (ImageList_AddMasked.c)
 *     ImageList_GetIcon @ 0x18057B528 (ImageList_GetIcon.c)
 *     ImageList_SetBkColor @ 0x18057B590 (ImageList_SetBkColor.c)
 *     InitCommonControlsEx @ 0x18057B5E4 (InitCommonControlsEx.c)
 *     LoadIconMetric @ 0x18057B634 (LoadIconMetric.c)
 *     PropertySheetW @ 0x18057B6A8 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x18057B740 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x18057B7E8 (SetPathWordBreakProc.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  HMODULE v4; // rcx
  FARPROC result; // rax

  v4 = g_hinstCC;
  if ( g_hinstCC || (DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
    result = GetProcAddress(v4, a2);
  else
    result = 0LL;
  *a1 = result;
  return result;
}
