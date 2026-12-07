/*
 * XREFs of EtwpInitializePrivateLoggerSupport
 * Callers:
 *     EtwpGetNextAvailableLoggerId
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 EtwpInitializePrivateLoggerSupport()
{
  _QWORD *Heap_0; // r8
  __int64 i; // rcx
  __int64 v2; // rax

  if ( EtwpLoggerArray )
  {
    return 0LL;
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( Heap_0 )
  {
    for ( i = 0LL; i != 64; ++i )
    {
      v2 = i;
      Heap_0[2 * v2] = 1LL;
    }
    if ( _InterlockedCompareExchange64(&EtwpLoggerArray, (signed __int64)Heap_0, 0LL) )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
    return 0LL;
  }
  return 1450LL;
}
