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

__int64 __fastcall CmpHandlePageFileOpenNotification(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  unsigned int v7; // ebx
  __int64 *v8; // rcx
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  _EX_RUNDOWN_REF *Count; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  if ( _InterlockedExchange(&CmpBootPageFilesCreated, 1) )
  {
    return (unsigned int)-1073741790;
  }
  else if ( (unsigned __int8)CmpAcquireShutdownRundown(a1, a2, a3) )
  {
    v7 = 0;
    if ( CmpWellKnownVolumeList )
    {
      do
      {
        v8 = (&CmpWellKnownVolumeList)[2 * v7 + 1];
        if ( v8 )
        {
          CmpVolumeContextSendDeviceUsageNotification((__int64)v8, v4, v5, v6);
        }
        ++v7;
      }
      while ( (&CmpWellKnownVolumeList)[2 * v7] );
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
    v3 = 0;
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v3;
}
