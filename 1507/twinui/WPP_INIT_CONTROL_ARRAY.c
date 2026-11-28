/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800615E0
 * Callers:
 *     DllMain @ 0x1801BFE90 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18072F268 = 1LL;
  qword_18072F260 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18072F278;
  qword_18072F278 = (__int64)&qword_18072F2A0;
  qword_18072F2A0 = (__int64)&qword_18072F2C8;
  qword_18072F2C8 = (__int64)&qword_18072F2F0;
  result = &qword_18072F318;
  qword_18072F2F0 = (__int64)&qword_18072F318;
  qword_18072F288 = 0LL;
  qword_18072F290 = 1LL;
  qword_18072F2B0 = 0LL;
  qword_18072F2B8 = 1LL;
  qword_18072F2D8 = 0LL;
  qword_18072F2E0 = 1LL;
  qword_18072F300 = 0LL;
  qword_18072F308 = 1LL;
  qword_18072F328 = 0LL;
  qword_18072F318 = 0LL;
  qword_18072F330 = 1LL;
  return result;
}
