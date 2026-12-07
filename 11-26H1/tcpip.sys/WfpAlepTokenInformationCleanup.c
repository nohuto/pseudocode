/*
 * XREFs of WfpAlepTokenInformationCleanup
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     WfpAleTokenCleanupWorkQueueRoutine
 *     WfpRemoveModifiedIdCorrelationEntry
 */

void __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  KIRQL CurrentIrql; // bl
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v3 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v3 = 4;
  }
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), 0LL);
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
  {
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 104), 0LL);
  }
  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
    {
      *v4 = 0;
    }
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    WfpRemoveModifiedIdCorrelationEntry(*(_QWORD *)(a1 + 20));
  }
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&tokenCleanupWorkQueue, a1 + 128);
  }
  else
  {
    WfpAleTokenCleanupWorkQueueRoutine((_QWORD *)(a1 + 128));
  }
}
