/*
 * XREFs of WPP_INIT_CONTROL_ARRAY
 * Callers:
 *     DllMain
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180725F98 = 1LL;
  qword_180725F90 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180725FA8;
  qword_180725FA8 = (__int64)&qword_180725FD0;
  qword_180725FD0 = (__int64)&qword_180725FF8;
  qword_180725FF8 = (__int64)&qword_180726020;
  result = &qword_180726048;
  qword_180726020 = (__int64)&qword_180726048;
  qword_180725FB8 = 0LL;
  qword_180725FC0 = 1LL;
  qword_180725FE0 = 0LL;
  qword_180725FE8 = 1LL;
  qword_180726008 = 0LL;
  qword_180726010 = 1LL;
  qword_180726030 = 0LL;
  qword_180726038 = 1LL;
  qword_180726058 = 0LL;
  qword_180726048 = 0LL;
  qword_180726060 = 1LL;
  return result;
}
