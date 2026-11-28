/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x18037874C
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18037870C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     WINRT_IMPL_FreeLibrary @ 0x180108BFB (WINRT_IMPL_FreeLibrary.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x180378F98 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        unsigned __int16 **hLibModule,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5)
{
  HINSTANCE ShellStyleHInstance; // rax
  HINSTANCE v10; // rsi
  HINSTANCE v11; // r14
  int v12; // edi

  *a5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(hLibModule);
  v10 = ShellStyleHInstance;
  if ( !ShellStyleHInstance )
    v10 = (HINSTANCE)hLibModule;
  v11 = ShellStyleHInstance;
  v12 = DirectUI::DUIXmlParser::Create(
          a5,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v12 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*a5, a4);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(*a5, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(*a5, (float)a3 / 100.0);
    }
    v12 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            *a5,
            a2,
            (HINSTANCE)hLibModule,
            v10,
            (HINSTANCE)&_ImageBase);
  }
  if ( v11 )
    WINRT_IMPL_FreeLibrary(v10);
  if ( v12 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v12;
}
