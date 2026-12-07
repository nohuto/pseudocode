/*
 * XREFs of PopEtProcessEnumSnapshotCallback
 * Callers:
 *     PopEtEnergyTrackerQuery
 *     PopEtProcessEnumSnapshotCallback
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PfLockSharedAcquire
 *     PopEtEnergyTrackerQueryDxgProcessEnergyValues
 *     PopEtIsrDpcQuery
 *     PopEtProcessEnumSnapshotCallback
 *     PopEtProcessSnapshotUpdate
 *     PopReleaseRwLock
 *     PsQueryProcessEnergyValues
 */

__int64 __fastcall PopEtProcessEnumSnapshotCallback(_QWORD *a1, __int64 a2)
{
  bool v4; // zf
  char v6; // bl
  __int64 v7; // [rsp+20h] [rbp-1F8h] BYREF
  unsigned int v8[112]; // [rsp+30h] [rbp-1E8h] BYREF

  memset_0(v8, 0, 0x1B8uLL);
  v4 = *(_DWORD *)(a2 + 4) == 0;
  v7 = 0LL;
  if ( v4 && a1 != PsIdleProcess )
  {
    PopEtProcessEnumSnapshotCallback(PsIdleProcess, a2);
  }
  if ( a1[205] )
  {
    v4 = a1 == PsIdleProcess;
    *(_QWORD *)(a2 + 24) = v8;
    *(_QWORD *)(a2 + 8) = a1;
    if ( v4 )
    {
      PfLockSharedAcquire((struct _KTHREAD *)(a1[205] + 440LL));
      PopEtIsrDpcQuery((__int64)a1, v8);
    }
    else
    {
      v6 = PopEtEnergyTrackerQueryDxgProcessEnergyValues(*(_QWORD *)(a2 + 16), (__int64)a1, &v7);
      PfLockSharedAcquire((struct _KTHREAD *)(a1[205] + 440LL));
      if ( v6 && v7 )
      {
        *(_QWORD *)(a1[205] + 432LL) = v7;
      }
      PsQueryProcessEnergyValues(a1, v8);
    }
    PopEtProcessSnapshotUpdate(a2);
    PopReleaseRwLock((signed __int64 *)(a1[205] + 440LL));
    ++*(_DWORD *)(a2 + 4);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return 0LL;
}
