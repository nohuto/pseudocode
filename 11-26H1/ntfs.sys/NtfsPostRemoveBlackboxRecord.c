/*
 * XREFs of NtfsPostRemoveBlackboxRecord
 * Callers:
 *     NtfsWaitOnIo
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPostRemoveBlackboxRecord(int a1)
{
  char v2; // di
  unsigned int v3; // esi
  _QWORD *PoolWithTag; // rbx
  _QWORD *v5; // rax

  v2 = 0;
  v3 = 0;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 'XFtN');
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = a1;
    ExAcquireFastMutex(&FastMutex);
    v2 = 1;
    v5 = (_QWORD *)qword_140099DC8;
    if ( *(PVOID **)qword_140099DC8 != &P )
    {
      __fastfail(3u);
    }
    *PoolWithTag = &P;
    PoolWithTag[1] = v5;
    *v5 = PoolWithTag;
    qword_140099DC8 = (__int64)PoolWithTag;
    if ( !dword_140099DD0++ )
    {
      ExQueueWorkItem(&stru_140099D30, DelayedWorkQueue);
    }
  }
  else
  {
    v3 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x470917u);
    }
  }
  if ( v2 )
  {
    ExReleaseFastMutex(&FastMutex);
  }
  return v3;
}
