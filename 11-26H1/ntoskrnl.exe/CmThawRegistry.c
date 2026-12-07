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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  _EX_RUNDOWN_REF *i; // rcx
  unsigned __int64 Count; // rax
  _EX_RUNDOWN_REF *NextActiveHive; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rax

  KeCancelTimer(&CmpFreezeThawTimer);
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v1, v0, v2) )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState == 1 )
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v11 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v11 = (__int64)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        Count = NextActiveHive[8].Count;
        if ( !*(_DWORD *)(Count + 164) )
        {
          *(_OWORD *)(Count + 112) = *(_OWORD *)(Count + 4056);
          *(_OWORD *)(*(_QWORD *)(v11 + 64) + 148LL) = *(_OWORD *)(*(_QWORD *)(v11 + 64) + 4040LL);
          *(_OWORD *)(*(_QWORD *)(v11 + 64) + 128LL) = *(_OWORD *)(*(_QWORD *)(v11 + 64) + 4072LL);
          *(_DWORD *)(*(_QWORD *)(v11 + 64) + 164LL) = 1836346738;
          if ( (*(_DWORD *)(v11 + 4120) & 0x300) != 0x100 && !*(_DWORD *)(v11 + 104) )
          {
            HvLockHiveWriter(v11);
            HvMarkBaseBlockDirty(v11);
            HvUnlockHiveWriter(v11);
          }
        }
      }
      while ( (__int64 *)CmpFreezeThawWaitListHead != &CmpFreezeThawWaitListHead )
      {
        CmpLockFreezeQueue(v8, v7, v9, v10);
        v12 = CmpFreezeThawWaitListHead;
        if ( *(__int64 **)(CmpFreezeThawWaitListHead + 8) != &CmpFreezeThawWaitListHead
          || (v13 = *(_QWORD *)CmpFreezeThawWaitListHead,
              *(_QWORD *)(*(_QWORD *)CmpFreezeThawWaitListHead + 8LL) != CmpFreezeThawWaitListHead) )
        {
          __fastfail(3u);
        }
        CmpFreezeThawWaitListHead = *(_QWORD *)CmpFreezeThawWaitListHead;
        *(_QWORD *)(v13 + 8) = &CmpFreezeThawWaitListHead;
        CmpUnLockFreezeQueue();
        KeSetEvent((PRKEVENT)(v12 + 16), 0, 0);
      }
      v3 = 0;
      CmpFreezeThawState = 0;
      CmpEnableLazyFlush(2);
    }
    else
    {
      v3 = -1073741431;
    }
    CmpUnlockRegistry();
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v3;
}
