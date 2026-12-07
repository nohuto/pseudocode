/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 *     WINRT_IMPL_FreeLibrary
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        unsigned __int16 **hLibModule,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5)
{
  HINSTANCE ShellStyleHInstance; // rax
  HMODULE v9; // rsi
  HINSTANCE v10; // r14
  int v11; // edi
  __int64 v12; // rdx

  *a5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(hLibModule);
  v9 = ShellStyleHInstance;
  if ( !ShellStyleHInstance )
  {
    v9 = (HMODULE)hLibModule;
  }
  v10 = ShellStyleHInstance;
  v11 = DirectUI::DUIXmlParser::Create(
          (__int64)a5,
          (__int64)DUI_ShellStyleSheet_GetSheetCB,
          0LL,
          (__int64)CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v11 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)*a5);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling((__int64)*a5, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor((__int64)*a5, v12);
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            (__int64)*a5,
            a2,
            (__int64)hLibModule,
            (__int64)v9,
            (__int64)&_ImageBase);
  }
  if ( v10 )
  {
    WINRT_IMPL_FreeLibrary(v9);
  }
  if ( v11 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy((__int64)*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v11;
}
