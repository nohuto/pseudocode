/*
 * XREFs of EtwTraceProcessTerminate
 * Callers:
 *     PspTerminateProcess
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceProcessTerminate(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v3[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_DWORD *)(a1 + 464);
  v3[1] = 4LL;
  v3[0] = &v2;
  return EtwTraceKernelEvent((unsigned int)v3, 1, 1, 779, 6297858);
}
