/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180008A60
 * Callers:
 *     DllMain @ 0x18001BAF4 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18036FEA8 = 1LL;
  qword_18036FEA0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18036FEB8;
  qword_18036FEB8 = (__int64)&qword_18036FEE0;
  qword_18036FEE0 = (__int64)&qword_18036FF08;
  qword_18036FF08 = (__int64)&qword_18036FF30;
  result = &qword_18036FF58;
  qword_18036FF30 = (__int64)&qword_18036FF58;
  qword_18036FEC8 = 0LL;
  qword_18036FED0 = 1LL;
  qword_18036FEF0 = 0LL;
  qword_18036FEF8 = 1LL;
  qword_18036FF18 = 0LL;
  qword_18036FF20 = 1LL;
  qword_18036FF40 = 0LL;
  qword_18036FF48 = 1LL;
  qword_18036FF68 = 0LL;
  qword_18036FF58 = 0LL;
  qword_18036FF70 = 1LL;
  return result;
}
