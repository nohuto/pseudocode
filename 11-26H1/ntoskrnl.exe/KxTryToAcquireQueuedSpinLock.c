/*
 * XREFs of KxTryToAcquireQueuedSpinLock
 * Callers:
 *     KeTryToAcquireQueuedSpinLock
 *     KeTryToAcquireQueuedSpinLockRaiseToSynch
 * Callees:
 *     KiTryToAcquireQueuedSpinLockInstrumented
 */

__int64 __fastcall KxTryToAcquireQueuedSpinLock(signed __int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
  {
    return KiTryToAcquireQueuedSpinLockInstrumented(a1, a2);
  }
  _m_prefetchw(a2);
  if ( !*a2 && !_InterlockedCompareExchange64(a2, a1, 0LL) )
  {
    return 1LL;
  }
  result = 0LL;
  _mm_pause();
  return result;
}
