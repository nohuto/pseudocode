/*
 * XREFs of IPSecOptionalUpdateSaCpuSchedule @ 0x1401A0184
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x14019B970 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecOnRecvDecrypt @ 0x1401A00FC (IPSecOnRecvDecrypt.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     IPSecFindSchedulerEntry @ 0x14019FEF4 (IPSecFindSchedulerEntry.c)
 *     IPSecIsSchedulerEntryScheduled @ 0x1401A00D4 (IPSecIsSchedulerEntryScheduled.c)
 */

__int64 __fastcall IPSecOptionalUpdateSaCpuSchedule(__int64 a1, _BYTE *a2, __int64 a3)
{
  unsigned int v5; // eax
  __int64 *v6; // rdi
  __int64 v7; // rcx
  unsigned __int8 v8; // si
  _QWORD *SchedulerEntry; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // r9
  __int64 i; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+18h] BYREF
  int v21; // [rsp+74h] [rbp+1Ch]

  v21 = HIDWORD(a3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v20 = 0;
  *a2 = 0;
  if ( gIPSecSchedulerEpoch != *(_DWORD *)(a1 + 1040) || gIPsecSchedulerDirty || *(_BYTE *)(a1 + 1044) )
  {
    v5 = *(_DWORD *)(a1 + 1048);
    if ( v5 >= 0x32 )
    {
      v6 = (__int64 *)(a1 + 336);
    }
    else
    {
      v6 = (__int64 *)(a1 + 336);
      v7 = 32LL * v5;
      if ( *(_QWORD *)&gIPsecCpuScheduler[v7] == *(_QWORD *)(a1 + 336)
        && !gIPsecCpuScheduler[v7 + 28]
        && *(_DWORD *)&gIPsecCpuScheduler[v7 + 24] == *(_DWORD *)(a1 + 1040) )
      {
        return 0LL;
      }
    }
    v8 = 0;
    WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
    SchedulerEntry = IPSecFindSchedulerEntry(*v6, &v20);
    if ( SchedulerEntry && IPSecIsSchedulerEntryScheduled((__int64)SchedulerEntry) )
    {
      *(_DWORD *)(a1 + 1032) = *(_DWORD *)(v11 + 16);
      *(_DWORD *)(a1 + 1024) = *(_DWORD *)(v10 + 8);
      *(_DWORD *)(a1 + 1028) = *(_DWORD *)(v10 + 12);
      *(_DWORD *)(a1 + 1040) = *(_DWORD *)(v10 + 24);
      *(_DWORD *)(a1 + 1048) = v20;
      *(_BYTE *)(a1 + 1044) = 0;
      *(_BYTE *)(v10 + 28) = 0;
      *a2 = v12;
    }
    for ( i = 0LL; i != 50; i = v17 + v14 )
    {
      if ( IPSecIsSchedulerEntryScheduled((__int64)&gIPsecCpuScheduler[32 * i]) && gIPsecCpuScheduler[v16 + 28] )
        v8 = v17;
    }
    gIPsecSchedulerDirty = v8;
    WfpReleaseSmallWriteLock(v15, &LockHandle);
  }
  return 0LL;
}
