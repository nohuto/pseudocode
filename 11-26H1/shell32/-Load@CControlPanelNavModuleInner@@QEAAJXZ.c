/*
 * XREFs of ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x1803A6CF4
 * Callers:
 *     ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803A6724 (-Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A90B8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::Load(
        struct DirectUI::DUIXmlParser **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  DirectUI::DUIXmlParser **v4; // rsi
  int ParserFromResource; // ebx
  DirectUI::DUIXmlParser *v7; // rcx
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF

  v4 = this + 44;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 0x17u, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, this + 44);
  if ( ParserFromResource >= 0 )
  {
    v7 = *v4;
    v10 = 0;
    v9 = 0LL;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(
                           v7,
                           L"ControlPanelNavPane",
                           (struct DirectUI::Element *)this,
                           0LL,
                           &v10,
                           &v9);
    if ( ParserFromResource >= 0 )
      DirectUI::Element::EndDefer(v9, v10);
  }
  return (unsigned int)ParserFromResource;
}
