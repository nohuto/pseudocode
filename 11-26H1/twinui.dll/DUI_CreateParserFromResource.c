/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 */

__int64 __fastcall DUI_CreateParserFromResource(
        unsigned __int16 **a1,
        __int16 a2,
        char a3,
        enum DEVICE_SCALE_FACTOR a4,
        HWND a5,
        struct DirectUI::DUIXmlParser **a6)
{
  *a6 = 0LL;
  if ( (a3 & 1) != 0 )
  {
    return DUI_CreateParserWithCallbackFromResource(a1, a2, a4, a5, a6);
  }
  else
  {
    return _DUI_CreateParserFromResourceNoCallback((__int64)a1, a2, a4, a5, a6);
  }
}
