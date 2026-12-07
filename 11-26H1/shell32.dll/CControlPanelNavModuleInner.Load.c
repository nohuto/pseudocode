/*
 * XREFs of ?Load@CControlPanelNavModuleInner@@QEAAJXZ
 * Callers:
 *     ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CControlPanelNavModuleInner::Load(
        CControlPanelNavModuleInner *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rsi
  int ParserFromResource; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF

  v4 = (__int64 *)((char *)this + 352);
  ParserFromResource = DUI_CreateParserFromResource(
                         (__int64)g_hinst,
                         0x17u,
                         (enum DEVICE_SCALE_FACTOR)1,
                         a4,
                         0LL,
                         (__int64 *)this + 44);
  if ( ParserFromResource >= 0 )
  {
    v7 = *v4;
    v10 = 0;
    v9 = 0LL;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(
                           v7,
                           (__int64)L"ControlPanelNavPane",
                           (__int64)this,
                           0LL,
                           (__int64)&v10,
                           (__int64)&v9);
    if ( ParserFromResource >= 0 )
    {
      DirectUI::Element::EndDefer(v9, v10);
    }
  }
  return (unsigned int)ParserFromResource;
}
