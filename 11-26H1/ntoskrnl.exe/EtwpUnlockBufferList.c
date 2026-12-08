/*
 * XREFs of EtwpUnlockBufferList
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpAllocateFreeBuffers
 *     EtwpDequeueBufferPendingCompression
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueOverflowBuffer
 *     EtwpReenableCompression
 *     EtwpReserveTraceBuffer
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall EtwpUnlockBufferList(__int64 a1, unsigned __int8 *a2)
{
  struct _LIST_ENTRY *v2; // rbx
  signed __int64 Flink; // rdx
  signed __int64 v4; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdi

  v2 = (struct _LIST_ENTRY *)(a1 + 696);
  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    _m_prefetchw(v2);
    Flink = (signed __int64)v2->Flink;
    v4 = (signed __int64)&v2->Flink[-1];
    if ( (unsigned __int64)v2->Flink >> 4 <= 1 )
    {
      v4 = 0LL;
    }
    if ( (Flink & 2) != 0 || Flink != _InterlockedCompareExchange64((volatile signed __int64 *)v2, v4, Flink) )
    {
      ExfReleasePushLock(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
  }
  else
  {
    v6 = *a2;
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 696));
    result = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(v6);
  }
  return result;
}
