/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 * Callers:
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        __int64 a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        struct DirectUI::DUIXmlParser **a5,
        struct DirectUI::Value *(*a6)(const unsigned __int16 *, void *),
        void *a7)
{
  HINSTANCE ShellStyleHInstance; // rax
  HMODULE v11; // rsi
  HINSTANCE v12; // rbp
  int v13; // edi

  *a5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  v11 = (HMODULE)a1;
  if ( ShellStyleHInstance )
  {
    v11 = ShellStyleHInstance;
  }
  v12 = ShellStyleHInstance;
  v13 = DirectUI::DUIXmlParser::Create(
          (__int64)a5,
          (__int64)a6,
          (__int64)a7,
          (__int64)Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
          0LL);
  if ( v13 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)*a5, a4);
    v13 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme((__int64)*a5, a2, a1, (__int64)v11, (__int64)&_ImageBase);
  }
  if ( v12 )
  {
    FreeLibrary(v11);
  }
  if ( v13 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy((__int64)*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v13;
}
