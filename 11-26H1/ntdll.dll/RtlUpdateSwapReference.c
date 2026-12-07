/*
 * XREFs of RtlUpdateSwapReference
 * Callers:
 *     RtlpFcBufferManagerUpdateBuffers
 * Callees:
 *     RtlpWaitOnAddress
 */

unsigned __int64 __fastcall RtlUpdateSwapReference(volatile __int64 *a1, char a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  result = _InterlockedExchange64(a1, a2 & 1);
  if ( result >= 2 )
  {
    result >>= 1;
    v4 = result + _InterlockedExchangeAdd64(a1 + 1, result);
    if ( v4 )
    {
      do
      {
        RtlpWaitOnAddress((unsigned __int64)(a1 + 1), &v4, 8LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
        result = *((_QWORD *)a1 + 1);
        v4 = result;
      }
      while ( result );
    }
  }
  return result;
}
