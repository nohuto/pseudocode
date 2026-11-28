/*
 * XREFs of SHPropertyBag_ReadBOOLDef @ 0x1800BBA80
 * Callers:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001E44C (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001FFD0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?Notify@CReadingPaneModule@@UEAAJPEBG@Z @ 0x180023590 (-Notify@CReadingPaneModule@@UEAAJPEBG@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800238B0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18002C368 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18002C514 (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x180088E68 (-Initialize@CTopViewDescription@@QEAAJPEBG@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800965D0 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x1800995C0 (-LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180099B5C (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18009A9FC (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_CanShowView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180114630 (-_CanShowView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F73D4 (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x1801FA3FC (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FB534 (-_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1801FC87C (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FCBD4 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801FE4A0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801FFEB8 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E108 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x180289018 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18035B3B0 (-Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x18035EF9C (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803DCD80 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803F7980 (-Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804ADC78 (-IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z.c)
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804B3830 (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     IsFolderTreeVisible @ 0x1804FBFE4 (IsFolderTreeVisible.c)
 *     IsNavPaneVisible @ 0x1804FC078 (IsNavPaneVisible.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180503748 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHPropertyBag_ReadBOOLDef(IPropertyBag *a1, const WCHAR *a2, BOOL *a3, BOOL a4)
{
  HRESULT result; // eax

  result = PSPropertyBag_ReadBOOL(a1, a2, a3);
  if ( result < 0 )
    *a3 = a4;
  return result;
}
