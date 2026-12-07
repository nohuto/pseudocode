/*
 * XREFs of KiTraceCancelTimer2
 * Callers:
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KiTraceSetTimer2
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall KiTraceCancelTimer2(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-20h] BYREF

  v4[1] = 8LL;
  v3 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(a2 ^ _byteswap_uint64(KiWaitAlways ^ a1), KiWaitNever));
  v4[0] = &v3;
  return EtwTraceKernelEvent((unsigned int)v4, 1, 1073872896, 3946, 1538);
}
