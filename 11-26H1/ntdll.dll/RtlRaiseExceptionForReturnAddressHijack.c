/*
 * XREFs of RtlRaiseExceptionForReturnAddressHijack
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseException
 */

void RtlRaiseExceptionForReturnAddressHijack(void)
{
  __int64 v0; // rax
  __int128 v1; // xmm0
  EXCEPTION_RECORD ExceptionRecord; // [rsp+0h] [rbp-C0h] BYREF
  __int128 v3; // [rsp+A0h] [rbp-20h]
  __int64 v4; // [rsp+B0h] [rbp-10h]

  v4 = v0;
  v3 = v1;
  ExceptionRecord.ExceptionCode = -2147483597;
  memset(&ExceptionRecord.ExceptionFlags, 0, 24);
  RtlRaiseException(&ExceptionRecord);
}
