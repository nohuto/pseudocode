/*
 * XREFs of EtwpCloseLogger
 * Callers:
 *     EtwpCCSwapFlush
 *     EtwpKernelTraceRundown
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpOpenLogger
 *     EtwpTraceMessageVa
 *     EtwSendTraceBuffer
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     NtTraceEvent
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 */

_QWORD *__fastcall EtwpCloseLogger(unsigned int a1, __int64 a2, char a3)
{
  __int64 v3; // r9
  signed __int64 *v4; // rcx
  signed __int64 v5; // r8
  _QWORD *result; // rax
  unsigned __int64 v7; // r8

  if ( a3 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a2 + 704) + 8LL * a1);
    v4 = (signed __int64 *)(*(_QWORD *)v3 + *(_DWORD *)(v3 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v3 + 20)));
    _m_prefetchw(v4);
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = *v4;
        if ( (*v4 & 1) != 0 )
        {
          break;
        }
        if ( v5 == _InterlockedCompareExchange64(v4, v5 - 2, v5) )
        {
          return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
      }
      if ( v5 != 1 )
      {
        break;
      }
      v4 = *(signed __int64 **)v3;
    }
    v7 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      KeSetEvent((PRKEVENT)(v7 + 8), 0, 0);
    }
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
