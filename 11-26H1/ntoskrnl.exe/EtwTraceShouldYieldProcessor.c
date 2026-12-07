/*
 * XREFs of EtwTraceShouldYieldProcessor
 * Callers:
 *     KeShouldYieldProcessor
 *     MiDecommitPages
 *     MiDeleteVaDirect
 *     MiPeriodicGoodCitizen
 *     MiWalkPageTablesEvaluatePte
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceShouldYieldProcessor(int a1, int a2, int a3)
{
  _DWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  v4[0] = a1;
  v4[1] = a2;
  v4[2] = a3;
  v5[0] = v4;
  v5[1] = 12LL;
  return EtwTraceKernelEvent((unsigned int)v5, 1, 603979776, 3949, 5245442);
}
