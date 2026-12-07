/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 */

__int64 __fastcall DUI_CreateParserFromResource(
        __int64 a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        HWND a5,
        __int64 *a6)
{
  HINSTANCE ShellStyleHInstance; // rax
  HMODULE v9; // rsi
  HINSTANCE v10; // r14
  int v11; // edi

  *a6 = 0LL;
  if ( (a3 & 1) != 0 )
  {
    ShellStyleHInstance = GetShellStyleHInstance(0LL);
    v9 = (HMODULE)a1;
    if ( ShellStyleHInstance )
    {
      v9 = ShellStyleHInstance;
    }
    v10 = ShellStyleHInstance;
    v11 = DirectUI::DUIXmlParser::Create(
            (__int64)a6,
            (__int64)DUI_ShellStyleSheet_GetSheetCB,
            0LL,
            (__int64)Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
            0LL);
    if ( v11 >= 0 )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(*a6, (__int64)a5);
      v11 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a6, a2, a1, (__int64)v9, (__int64)&_ImageBase);
    }
    if ( v10 )
    {
      FreeLibrary(v9);
    }
    if ( v11 < 0 && *a6 )
    {
      DirectUI::DUIXmlParser::Destroy(*a6);
      *a6 = 0LL;
    }
  }
  else
  {
    return (unsigned int)_DUI_CreateParserFromResourceNoCallback(
                           a1,
                           a2,
                           a3,
                           (__int64)a5,
                           (struct DirectUI::DUIXmlParser **)a6);
  }
  return (unsigned int)v11;
}
