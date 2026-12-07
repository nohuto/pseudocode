/*
 * XREFs of EtwTraceDebuggerEvent
 * Callers:
 *     DbgkForwardException
 *     DbgkpSendApiMessage
 *     NtDebugContinue
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceDebuggerEvent(__int64 a1, __int64 a2, int a3)
{
  _DWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  v4[0] = *(_DWORD *)(a1 + 464);
  v4[1] = *(_DWORD *)(a2 + 1296);
  v4[2] = a3;
  v5[0] = v4;
  v5[1] = 12LL;
  return EtwTraceKernelEvent((unsigned int)v5, 1, 0x400000, 880, 5249538);
}
