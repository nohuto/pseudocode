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

__int64 __fastcall ExpAcquireFastMutexContended(__int64 a1, struct AutoBoost::_AB_THREAD_ENTRY *a2)
{
  int v2; // esi
  AutoBoost *v3; // rdi
  int v5; // r14d
  __int64 result; // rax
  int v7; // ett
  int v8; // ett

  v2 = 1;
  v3 = a2;
  ++*(_DWORD *)(a1 + 16);
  v5 = 4;
LABEL_2:
  LODWORD(result) = *(_DWORD *)a1;
  do
  {
    while ( (result & 1) == 0 )
    {
      v7 = result;
      LODWORD(result) = _InterlockedCompareExchange((volatile signed __int32 *)a1, v5 + result, result);
      if ( v7 == (_DWORD)result )
      {
        if ( v3 )
        {
          KeAbPreWait(v3, a2);
        }
        KeWaitForSingleObject((PVOID)(a1 + 24), WrFastMutex, 0, 0, 0LL);
        _m_prefetchw((const void *)a1);
        v2 = 3;
        v5 = 2;
        if ( v3 )
        {
          v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)a1, v3);
        }
        goto LABEL_2;
      }
    }
    v8 = result;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v2 ^ result, result);
  }
  while ( v8 != (_DWORD)result );
  return result;
}
