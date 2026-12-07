/*
 * XREFs of EtwTraceEnterVtl1
 * Callers:
 *     VslpEnterIumSecureMode
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceEnterVtl1(__int16 a1, __int16 a2)
{
  _WORD v3[4]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-20h] BYREF

  v3[1] = a2;
  v3[0] = a1;
  v4[0] = v3;
  v4[1] = 4LL;
  return EtwTraceKernelEvent((unsigned int)v4, 1, -1610612728, 1353, 5249282);
}
