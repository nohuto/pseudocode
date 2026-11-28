/*
 * XREFs of SHPropertyBag_ReadBOOLDef @ 0x18016E888
 * Callers:
 *     ?Notify@CReadingPaneModule@@UEAAJPEBG@Z @ 0x18017D290 (-Notify@CReadingPaneModule@@UEAAJPEBG@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x180185514 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x1801A8F50 (-LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18023983C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802C8D5C (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x1802CB8C8 (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CC890 (-_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1802CDFF4 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CE33C (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802CF4DC (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1802D083C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18030A2AC (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x1803A2394 (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ?Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180448A40 (-Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804F24E0 (-IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z.c)
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804F91B4 (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     IsFolderTreeVisible @ 0x180539B78 (IsFolderTreeVisible.c)
 *     IsNavPaneVisible @ 0x180539C70 (IsNavPaneVisible.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180540A98 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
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
