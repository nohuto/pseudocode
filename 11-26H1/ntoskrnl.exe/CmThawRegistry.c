/*
 * XREFs of CmThawRegistry
 * Callers:
 *     CmFreezeRegistry
 *     CmpFreezeThawWorker
 *     NtThawRegistry
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpEnableLazyFlush
 *     CmpGetNextActiveHive
 *     CmpLockFreezeQueue
 *     CmpLockRegistryExclusive
 *     CmpReleaseShutdownRundown
 *     CmpUnLockFreezeQueue
 *     CmpUnlockRegistry
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveWriter
 *     KeCancelTimer
 *     KeSetEvent
 */

__int64 CmThawRegistry()
{
  unsigned int v0; // ebx
  _EX_RUNDOWN_REF *i; // rcx
  unsigned __int64 Count; // rax
  _EX_RUNDOWN_REF *NextActiveHive; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax

  KeCancelTimer(&CmpFreezeThawTimer);
  if ( CmpAcquireShutdownRundown() )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState == 1 )
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v8 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v8 = (__int64)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        Count = NextActiveHive[8].Count;
        if ( !*(_DWORD *)(Count + 164) )
        {
          *(_OWORD *)(Count + 112) = *(_OWORD *)(Count + 4056);
          *(_OWORD *)(*(_QWORD *)(v8 + 64) + 148LL) = *(_OWORD *)(*(_QWORD *)(v8 + 64) + 4040LL);
          *(_OWORD *)(*(_QWORD *)(v8 + 64) + 128LL) = *(_OWORD *)(*(_QWORD *)(v8 + 64) + 4072LL);
          *(_DWORD *)(*(_QWORD *)(v8 + 64) + 164LL) = 1836346738;
          if ( (*(_DWORD *)(v8 + 4120) & 0x300) != 0x100 && !*(_DWORD *)(v8 + 104) )
          {
            HvLockHiveWriter(v8);
            HvMarkBaseBlockDirty(v8);
            HvUnlockHiveWriter(v8);
          }
        }
      }
      while ( (__int64 *)CmpFreezeThawWaitListHead != &CmpFreezeThawWaitListHead )
      {
        CmpLockFreezeQueue(v5, v4, v6, v7);
        v9 = CmpFreezeThawWaitListHead;
        if ( *(__int64 **)(CmpFreezeThawWaitListHead + 8) != &CmpFreezeThawWaitListHead
          || (v10 = *(_QWORD *)CmpFreezeThawWaitListHead,
              *(_QWORD *)(*(_QWORD *)CmpFreezeThawWaitListHead + 8LL) != CmpFreezeThawWaitListHead) )
        {
          __fastfail(3u);
        }
        CmpFreezeThawWaitListHead = *(_QWORD *)CmpFreezeThawWaitListHead;
        *(_QWORD *)(v10 + 8) = &CmpFreezeThawWaitListHead;
        CmpUnLockFreezeQueue();
        KeSetEvent((PRKEVENT)(v9 + 16), 0, 0);
      }
      v0 = 0;
      CmpFreezeThawState = 0;
      CmpEnableLazyFlush(2);
    }
    else
    {
      v0 = -1073741431;
    }
    CmpUnlockRegistry();
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v0;
}
