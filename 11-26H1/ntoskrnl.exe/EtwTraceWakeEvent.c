/*
 * XREFs of EtwTraceWakeEvent
 * Callers:
 *     PspChargeProcessWakeCounter
 *     PspSendWakeNotification
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceWakeEvent(__int64 a1, __int16 a2)
{
  _QWORD v3[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+60h] [rbp+8h] BYREF

  v4 = a1;
  v3[1] = 8LL;
  v3[0] = &v4;
  return EtwTraceKernelEvent((unsigned int)v3, 1, -2147482624, (unsigned __int16)(a2 + 864), 6297858);
}
