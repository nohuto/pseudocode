/*
 * XREFs of StorpLogStatistics
 * Callers:
 *     StorpTraceLoggingTelemetryTimerDpcRoutine
 * Callees:
 *     NvmeAdapterAcquireRemoveLock
 *     RaidAcquireAdapterRemoveLock
 *     RaidGetPortData
 *     RaidReleasePortData
 *     StorpIterateAndLogNvmeNamespaceStatistics
 *     StorpLogNvmePerAdapterStatistics
 *     StorpLogPerAdapterStatistics
 *     StorpLogPerUnitStatistics
 */

void __fastcall StorpLogStatistics(unsigned __int16 a1)
{
  __int16 v2; // r14
  __int16 v3; // r13
  char *PortData; // rax
  char *v5; // rbx
  char *v6; // rsi
  _QWORD *v7; // rdi
  _QWORD *i; // r12
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // r8
  _QWORD *j; // rdi
  _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  __int64 v14; // rcx
  _QWORD *k; // rdi
  _KLOCK_QUEUE_HANDLE v16; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v17; // [rsp+38h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF
  __int16 v19; // [rsp+C0h] [rbp+48h]
  __int16 v20; // [rsp+C8h] [rbp+50h]
  char *v21; // [rsp+D0h] [rbp+58h]
  char *v22; // [rsp+D8h] [rbp+60h]

  v2 = a1 & 0xC3;
  v3 = a1 & 0x1FC;
  v19 = v2;
  v20 = a1 & 0x1FC;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v17, 0, sizeof(v17));
  memset(&v16, 0, sizeof(v16));
  PortData = RaidGetPortData();
  v22 = PortData;
  v5 = PortData;
  if ( !PortData )
  {
    return;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)PortData + 3, &LockHandle);
  v6 = (char *)*((_QWORD *)v5 + 1);
  v21 = v5 + 8;
  if ( v6 == v5 + 8 )
  {
    goto LABEL_35;
  }
  do
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6 + 7, &v17);
    v7 = v6 + 32;
    for ( i = (_QWORD *)*((_QWORD *)v6 + 4); i != v7; i = (_QWORD *)*i )
    {
      v9 = i - 8;
      v10 = *((_DWORD *)i - 16);
      if ( v10 == 1094997074 )
      {
        if ( (int)RaidAcquireAdapterRemoveLock((__int64)(i - 8)) < 0 )
        {
          continue;
        }
        if ( v2 )
        {
          StorpLogPerAdapterStatistics((__int64)(i - 8), a1);
        }
        if ( v3 )
        {
          KeAcquireInStackQueuedSpinLock(v9 + 17, &v16);
          for ( j = (_QWORD *)v9[18]; j != v9 + 18; j = (_QWORD *)*j )
          {
            StorpLogPerUnitStatistics((__int64)(j - 8), a1, v11);
          }
          KeReleaseInStackQueuedSpinLock(&v16);
          v2 = v19;
          v7 = v6 + 32;
        }
        if ( (a1 & 0x20) != 0 )
        {
          *((_DWORD *)v9 + 1353) = 0;
        }
        if ( (a1 & 0x40) != 0 )
        {
          v9[677] = 0LL;
        }
        v13 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v9[42];
        goto LABEL_30;
      }
      if ( v10 == 1314275652 && (int)NvmeAdapterAcquireRemoveLock((__int64)(i - 8)) >= 0 )
      {
        if ( v2 )
        {
          StorpLogNvmePerAdapterStatistics((__int64)(i - 8), a1);
        }
        v14 = v9[144];
        if ( v14 )
        {
          StorpIterateAndLogNvmeNamespaceStatistics(v14, a1);
        }
        else if ( (v9[52] & 0x40) != 0 )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceSharedLite((PERESOURCE)(v9 + 149), 1u);
          for ( k = (_QWORD *)v9[163]; k != v9 + 163; k = (_QWORD *)*k )
          {
            StorpIterateAndLogNvmeNamespaceStatistics((__int64)(k - 14), a1);
          }
          ExReleaseResourceLite((PERESOURCE)(v9 + 149));
          KeLeaveCriticalRegion();
          v2 = v19;
          v7 = v6 + 32;
          v3 = v20;
        }
        v13 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v9[19];
LABEL_30:
        ExReleaseRundownProtectionCacheAware(v13);
        continue;
      }
    }
    KeReleaseInStackQueuedSpinLock(&v17);
    v6 = *(char **)v6;
  }
  while ( v6 != v21 );
  v5 = v22;
LABEL_35:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RaidReleasePortData(v5);
}
