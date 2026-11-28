/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x1C00AF3DC
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00AEE04 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00AF1EC (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C014EF70 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1C014F388 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     EQoSpDecrementNotificationWorkItemReference @ 0x1C014F334 (EQoSpDecrementNotificationWorkItemReference.c)
 *     TemplateEventDescriptor @ 0x1C0150BC4 (TemplateEventDescriptor.c)
 */

__int64 EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // eax
  __int64 v1; // rbx
  unsigned __int64 TimeIncrement; // kr00_8
  unsigned __int64 v3; // rcx
  __int64 result; // rax
  struct _IO_WORKITEM *WorkItem; // rbx

  v0 = EQoSPolicyEpoch + 1;
  if ( EQoSPolicyEpoch == -1 )
    v0 = 1;
  _InterlockedExchange(&EQoSPolicyEpoch, v0);
  if ( UQoSClientsToNotifyForPolicyChange )
  {
    if ( RoReferenceEx(&EQoSpNotificationWorkItemReference) )
    {
      KeAcquireSpinLockAtDpcLevel(&EQoSpNotificationLock);
      if ( EQoSpNotificationEpoch != EQoSPolicyEpoch && !EQoSpNotificationWorkItemQueued )
      {
        WorkItem = IoAllocateWorkItem(TcpipDriverObject);
        if ( WorkItem )
        {
          EQoSpNotificationWorkItemQueued = 1;
          KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
          IoQueueWorkItemEx(WorkItem, EQoSpNotifyPolicyChangedWorkItemRoutine, DelayedWorkQueue, 0LL);
          goto LABEL_4;
        }
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids);
        }
      }
      KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
      EQoSpDecrementNotificationWorkItemReference();
      goto LABEL_4;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids);
    }
  }
LABEL_4:
  v1 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  v3 = -1LL;
  if ( is_mul_ok(v1 - EQoSpLastMinBwConflictCheckpoint, TimeIncrement) )
    v3 = (v1 - EQoSpLastMinBwConflictCheckpoint) * TimeIncrement;
  result = 864000000000LL;
  if ( v3 >= 0xC92A69C000LL )
  {
    result = (unsigned int)EQoSpPolicyWithMinBwCount;
    if ( EQoSpPolicyWithMinBwCount )
    {
      result = (unsigned int)EQoSpPolicyWithMinBwCount;
      if ( EQoSpPolicyCount != EQoSpPolicyWithMinBwCount )
      {
        result = (unsigned int)Microsoft_Windows_EQoSEnableBits;
        EQoSpLastMinBwConflictCheckpoint = v1;
        if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
          return TemplateEventDescriptor((unsigned int)EQoSpPolicyCount, &MinBwMixWarning);
      }
    }
  }
  return result;
}
