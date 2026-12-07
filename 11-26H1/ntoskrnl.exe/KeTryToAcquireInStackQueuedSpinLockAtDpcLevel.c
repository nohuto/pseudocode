/*
 * XREFs of KeTryToAcquireInStackQueuedSpinLockAtDpcLevel
 * Callers:
 *     <none>
 * Callees:
 *     KiTryToAcquireQueuedSpinLockInstrumented
 */

__int64 __fastcall KeTryToAcquireInStackQueuedSpinLockAtDpcLevel(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  a2[1] = a1;
  *a2 = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
  {
    return KiTryToAcquireQueuedSpinLockInstrumented((signed __int64)a2, a1);
  }
  _m_prefetchw(a1);
  if ( !*a1 && !_InterlockedCompareExchange64(a1, (signed __int64)a2, 0LL) )
  {
    return 1LL;
  }
  result = 0LL;
  _mm_pause();
  return result;
}
