/*
 * XREFs of PspTlsInitialize
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     ExGenRandom
 *     PsTlsAlloc
 *     RtlpFlsInitialize
 */

__int64 PspTlsInitialize()
{
  struct _KLOCK_ENTRIES *v0; // r9
  unsigned int i; // ebx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  RtlpFlsInitialize();
  PspTlsPreAllocatedSlotCount = ExGenRandom(0) & 7;
  for ( i = 0; i < PspTlsPreAllocatedSlotCount; ++i )
  {
    result = PsTlsAlloc(0LL, 0, &v3, v0);
    if ( (int)result < 0 )
    {
      PspTlsPreAllocatedSlotCount = i;
      return result;
    }
  }
  return 0LL;
}
