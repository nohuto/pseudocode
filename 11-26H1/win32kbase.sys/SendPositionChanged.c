/*
 * XREFs of SendPositionChanged
 * Callers:
 *     _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendPositionChanged(_QWORD *a1, int a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-10h]

  v3[1] = *a1;
  v3[0] = 1LL;
  v5 = 0;
  v4 = a2;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return SendMessageTo(0LL, v3, 32LL);
}
