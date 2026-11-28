/*
 * XREFs of Ipv6pUninitializeRouterContext @ 0x14014F520
 * Callers:
 *     <none>
 * Callees:
 *     TtDestroyTable @ 0x1400CE7B4 (TtDestroyTable.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x14014F648 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x14014F9B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x14014FA20 (Ipv6pRemovePref64EntryUnderLock.c)
 */

void __fastcall Ipv6pUninitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *i; // rdi
  _QWORD *j; // rdi
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  int v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 1016);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    RtlAcquireScalableWriteLock(v1, &LockHandle);
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v4, v3);
    if ( IsEnabledDeviceUsageNoInline )
    {
      for ( i = (_QWORD *)(v1 + 376); (_QWORD *)*i != i; Ipv6pRemovePref64EntryUnderLock(v1, *i) )
        ;
    }
    for ( j = (_QWORD *)(v1 + 328); (_QWORD *)*j != j; Ipv6pRemoveRDNSSEntryUnderLock(v1, *j) )
      ;
    v8 = (_QWORD *)(v1 + 344);
    while ( 1 )
    {
      v9 = (_QWORD *)*v8;
      if ( (_QWORD *)*v8 == v8 )
        break;
      Ipv6pRemoveDNSSLEntryUnderLock(v1, v9);
    }
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      v10 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      v10 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v4, v9);
    if ( v10 )
    {
      v11 = *(void **)(v1 + 392);
      if ( v11 )
        TtDestroyTable(v11);
    }
    v12 = *(void **)(v1 + 360);
    if ( v12 )
      TtDestroyTable(v12);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1016), 0x6F725049u);
    *(_QWORD *)(a1 + 1016) = 0LL;
  }
}
