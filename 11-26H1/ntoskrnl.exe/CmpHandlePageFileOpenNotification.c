/*
 * XREFs of CmpHandlePageFileOpenNotification
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpGetNextActiveHive
 *     CmpLockHiveListShared
 *     CmpRecheckHiveVolumePolicy
 *     CmpReleaseShutdownRundown
 *     CmpUnlockHiveList
 *     CmpVolumeContextSendDeviceUsageNotification
 *     ExAcquireRundownProtection_0
 */

__int64 CmpHandlePageFileOpenNotification()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned int v4; // ebx
  __int64 *v5; // rcx
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  _EX_RUNDOWN_REF *Count; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  if ( _InterlockedExchange(&CmpBootPageFilesCreated, 1) )
  {
    return (unsigned int)-1073741790;
  }
  else if ( CmpAcquireShutdownRundown() )
  {
    v4 = 0;
    if ( CmpWellKnownVolumeList )
    {
      do
      {
        v5 = (&CmpWellKnownVolumeList)[2 * v4 + 1];
        if ( v5 )
        {
          CmpVolumeContextSendDeviceUsageNotification((__int64)v5, v1, v2, v3);
        }
        ++v4;
      }
      while ( (&CmpWellKnownVolumeList)[2 * v4] );
    }
    CmpAttachToRegistryProcess(&ApcState);
    NextActiveHive = 0LL;
    CmpLockHiveListShared();
    Count = (_EX_RUNDOWN_REF *)CmpHiveListHead;
    while ( Count != (_EX_RUNDOWN_REF *)&CmpHiveListHead )
    {
      NextActiveHive = Count - 201;
      if ( ExAcquireRundownProtection_0(Count + 4) )
      {
        break;
      }
      Count = (_EX_RUNDOWN_REF *)Count->Count;
      NextActiveHive = 0LL;
    }
    CmpUnlockHiveList();
    for ( ; NextActiveHive; NextActiveHive = CmpGetNextActiveHive(NextActiveHive) )
    {
      CmpRecheckHiveVolumePolicy((__int64)NextActiveHive);
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    v0 = 0;
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v0;
}
