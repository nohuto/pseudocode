/*
 * XREFs of ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 */

__int64 __fastcall DUI_CreateParserFromString(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HMODULE ShellStyleHInstance; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  *a4 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  if ( ShellStyleHInstance )
  {
    v9 = 0LL;
    v7 = DirectUI::DUIXmlParser::Create(
           (__int64)&v9,
           (__int64)DUI_ShellStyleSheet_GetSheetCB,
           0LL,
           (__int64)CDUIViewFrame::s_ParserErrorCallback,
           0LL);
    if ( v7 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v9, a1, (__int64)ShellStyleHInstance, (__int64)&_ImageBase) < 0 )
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
