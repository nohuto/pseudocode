/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800AD198
 * Callers:
 *     DllMain @ 0x180234808 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_180716368 = 1LL;
  qword_180716360 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180716378;
  qword_180716378 = (__int64)&qword_1807163A0;
  qword_1807163A0 = (__int64)&qword_1807163C8;
  qword_1807163C8 = (__int64)&qword_1807163F0;
  result = &qword_180716418;
  qword_1807163F0 = (__int64)&qword_180716418;
  qword_180716388 = 0LL;
  qword_180716390 = 1LL;
  qword_1807163B0 = 0LL;
  qword_1807163B8 = 1LL;
  qword_1807163D8 = 0LL;
  qword_1807163E0 = 1LL;
  qword_180716400 = 0LL;
  qword_180716408 = 1LL;
  qword_180716428 = 0LL;
  qword_180716418 = 0LL;
  qword_180716430 = 1LL;
  return result;
}
