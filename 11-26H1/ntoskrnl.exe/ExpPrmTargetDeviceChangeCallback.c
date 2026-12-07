/*
 * XREFs of ExpPrmTargetDeviceChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpAcquirePrmInterface
 *     ExpPrmWaitForForZeroActiveCount
 *     IoUnregisterPlugPlayNotification
 *     memset_0
 */

__int64 __fastcall ExpPrmTargetDeviceChangeCallback(char *NotificationStructure, PVOID Context)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rax
  PVOID v5; // rbx
  __int64 v6; // rax

  v2 = 0;
  v3 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( !v3 )
  {
    _InterlockedExchange(&ExPrmContext, 0);
    ExpPrmWaitForForZeroActiveCount();
    guard_dispatch_icall_no_overrides(qword_140EFF6C0);
    memset_0(dword_140EFF6B8, 0, 0x40uLL);
    return (unsigned int)v2;
  }
  v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v4 )
  {
    v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v4 )
  {
    if ( _InterlockedCompareExchange(&ExPrmContext, 0, 2) == 2 )
    {
      ExpPrmWaitForForZeroActiveCount();
      guard_dispatch_icall_no_overrides(qword_140EFF6C0);
      memset_0(dword_140EFF6B8, 0, 0x40uLL);
    }
    v5 = NotificationEntry;
    NotificationEntry = 0LL;
    goto LABEL_17;
  }
  v6 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
  if ( !v6 )
  {
    v6 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
  }
  if ( !v6 )
  {
    v5 = NotificationEntry;
    v2 = ExpAcquirePrmInterface(&UnicodeString, 0, dword_140EFF6B8);
    if ( v2 >= 0 )
    {
      _InterlockedExchange(&ExPrmContext, 2);
    }
    else
    {
      _InterlockedExchange(&ExPrmContext, 0);
    }
LABEL_17:
    if ( v5 )
    {
      IoUnregisterPlugPlayNotification(v5);
    }
  }
  return (unsigned int)v2;
}
