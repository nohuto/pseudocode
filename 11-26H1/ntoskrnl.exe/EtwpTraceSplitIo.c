/*
 * XREFs of EtwpTraceSplitIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwpTraceSplitIo(__int64 a1, __int64 a2, __int16 a3)
{
  _QWORD v3[4]; // [rsp+30h] [rbp-38h] BYREF

  v3[0] = a1;
  v3[2] = a2;
  v3[1] = 8LL;
  v3[3] = 8LL;
  EtwTraceKernelEvent((__int64)v3, 2u, 0x200000u, a3, 0x501802u);
}
