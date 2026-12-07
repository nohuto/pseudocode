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
  signed __int64 *v2; // rbx
  signed __int64 v3; // rdx
  signed __int64 v4; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx

  v2 = (signed __int64 *)(a1 + 696);
  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    _m_prefetchw(v2);
    v3 = *v2;
    v4 = *v2 - 16;
    if ( (unsigned __int64)*v2 >> 4 <= 1 )
    {
      v4 = 0LL;
    }
    if ( (v3 & 2) != 0 || v3 != _InterlockedCompareExchange64(v2, v4, v3) )
    {
      ExfReleasePushLock(v2);
    }
    return KeAbPostRelease((ULONG_PTR)v2);
  }
  else
  {
    v6 = *a2;
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 696));
    result = 0LL;
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = v6;
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v6);
  }
  return result;
}
