/*
 * XREFs of ExpAcquireFastMutexContended
 * Callers:
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 */

__int64 __fastcall ExpAcquireFastMutexContended(_FAST_MUTEX *a1, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  int v2; // esi
  AutoBoost *v3; // rdi
  int v5; // r14d
  __int64 result; // rax
  int v7; // ett
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // ett

  v2 = 1;
  v3 = a2;
  ++a1->Contention;
  v5 = 4;
LABEL_2:
  LODWORD(result) = a1->Count;
  do
  {
    while ( (result & 1) == 0 )
    {
      v7 = result;
      LODWORD(result) = _InterlockedCompareExchange(&a1->Count, v5 + result, result);
      if ( v7 == (_DWORD)result )
      {
        if ( v3 )
        {
          KeAbPreWait(v3, a2);
        }
        KeWaitForSingleObject(&a1->Event, WrFastMutex, 0, 0, 0LL);
        _m_prefetchw(a1);
        v2 = 3;
        v5 = 2;
        if ( v3 )
        {
          v3 = (AutoBoost *)KeAbPreAcquire((__int64)a1, (__int64)v3, 0LL, v8);
        }
        goto LABEL_2;
      }
    }
    v9 = result;
    result = (unsigned int)_InterlockedCompareExchange(&a1->Count, v2 ^ result, result);
  }
  while ( v9 != (_DWORD)result );
  return result;
}
