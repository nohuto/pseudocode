/*
 * XREFs of CmpLockRegistryFreezeAware
 * Callers:
 *     CmLoadAppKey
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDoFlushNextHive
 *     CmpFlushHive
 *     CmpLateUnloadHiveWorker
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpResolveHiveLoadConflict
 *     CmpStartRMLogs
 *     CmpTryToRundownHive
 *     CmRestoreKey
 *     ExpWatchProductTypeWork
 *     NtFlushKey
 * Callees:
 *     CmpLockFreezeQueue
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpUnLockFreezeQueue
 *     CmpUnlockRegistry
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall CmpLockRegistryFreezeAware(char a1)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a1 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  while ( CmpFreezeThawState == 1 )
  {
    KeResetEvent(&Event);
    CmpLockFreezeQueue(v4, v3, v5, v6);
    if ( *(__int64 **)qword_140EFBD28 != &CmpFreezeThawWaitListHead )
    {
      __fastfail(3u);
    }
    *((_QWORD *)&v7 + 1) = qword_140EFBD28;
    *(_QWORD *)&v7 = &CmpFreezeThawWaitListHead;
    *(_QWORD *)qword_140EFBD28 = &v7;
    qword_140EFBD28 = (__int64)&v7;
    CmpUnLockFreezeQueue();
    CmpUnlockRegistry();
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( a1 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
  }
  return 0LL;
}
