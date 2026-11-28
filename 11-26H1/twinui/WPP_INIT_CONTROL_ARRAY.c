/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18004F050
 * Callers:
 *     DllMain @ 0x18004EDAC (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1804DBAE8 = 1LL;
  qword_1804DBAE0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1804DBAF8;
  qword_1804DBAF8 = (__int64)&qword_1804DBB20;
  qword_1804DBB20 = (__int64)&qword_1804DBB48;
  qword_1804DBB48 = (__int64)&qword_1804DBB70;
  result = &qword_1804DBB98;
  qword_1804DBB70 = (__int64)&qword_1804DBB98;
  qword_1804DBB08 = 0LL;
  qword_1804DBB10 = 1LL;
  qword_1804DBB30 = 0LL;
  qword_1804DBB38 = 1LL;
  qword_1804DBB58 = 0LL;
  qword_1804DBB60 = 1LL;
  qword_1804DBB80 = 0LL;
  qword_1804DBB88 = 1LL;
  qword_1804DBBA8 = 0LL;
  qword_1804DBB98 = 0LL;
  qword_1804DBBB0 = 1LL;
  return result;
}
