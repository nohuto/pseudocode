/*
 * XREFs of ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A826C
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1800A92C0 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserFromString(
        const unsigned __int16 *a1,
        __int64 a2,
        struct DirectUI::DUIXmlParser *a3,
        _QWORD *a4)
{
  HMODULE ShellStyleHInstance; // rdi
  int v7; // ebx
  struct DirectUI::DUIXmlParser *v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  *a4 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  if ( ShellStyleHInstance )
  {
    v9 = 0LL;
    v7 = DirectUI::DUIXmlParser::Create(
           &v9,
           (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
           0LL,
           (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CDUIViewFrame::s_ParserErrorCallback,
           0LL);
    if ( v7 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v9, a1, ShellStyleHInstance, (HINSTANCE)&_ImageBase) < 0 )
      {
        v7 = -2147467259;
      }
      else
      {
        v7 = 0;
        *a4 = v9;
      }
    }
    FreeLibrary(ShellStyleHInstance);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
