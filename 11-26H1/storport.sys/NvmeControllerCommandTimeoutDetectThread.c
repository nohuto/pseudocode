/*
 * XREFs of NvmeControllerCommandTimeoutDetectThread
 * Callers:
 *     <none>
 * Callees:
 *     NvmeControllerAcquireRundown
 *     NvmeControllerDetectCommandTimeout
 *     NvmeControllerResetRecovery
 *     NvmeDeviceHierarchicalReset
 */

NTSTATUS __fastcall NvmeControllerCommandTimeoutDetectThread(ULONG_PTR a1)
{
  __int64 v2; // rax
  int v3; // eax

  if ( (int)NvmeControllerAcquireRundown(a1) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 200LL), Executive, 0, 0, 0LL);
    v2 = *(_QWORD *)(a1 + 136);
    if ( (v2 & 0x80000000) == 0 )
    {
      while ( 1 )
      {
        if ( (v2 & 2) != 0 && *(_DWORD *)(a1 + 568) == 4 )
        {
          goto LABEL_18;
        }
        _interlockedbittestandreset((volatile signed __int32 *)(a1 + 1072), 3u);
        if ( **(_DWORD **)(a1 + 1288) )
        {
          goto LABEL_18;
        }
        v3 = NvmeControllerDetectCommandTimeout(a1) - 2;
        if ( !v3 )
        {
          break;
        }
        if ( v3 == 1 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 192LL) )
          {
            KeCancelTimer((PKTIMER)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 128LL));
            KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 64LL));
            _InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 192LL),
              0,
              1);
          }
          if ( (*(_BYTE *)(a1 + 136) & 2) == 0 )
          {
            NvmeControllerResetRecovery(a1, 3);
LABEL_16:
            if ( !_InterlockedCompareExchange(
                    (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 192LL),
                    1,
                    0) )
            {
              KeSetCoalescableTimer(
                (PKTIMER)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 128LL),
                (LARGE_INTEGER)-50000000LL,
                0x7D0u,
                0x12Cu,
                (PKDPC)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 64LL));
            }
            goto LABEL_18;
          }
          *(_DWORD *)(a1 + 568) = 4;
          *(_DWORD *)(a1 + 1192) = 39;
          KeClearEvent((PRKEVENT)(a1 + 232));
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(a1 + 160),
            (PIO_WORKITEM_ROUTINE)NvmeAdapterNvmeControllerRebuildAssociationWork,
            DelayedWorkQueue,
            (PVOID)a1);
        }
LABEL_18:
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 200LL), Executive, 0, 0, 0LL);
        v2 = *(_QWORD *)(a1 + 136);
        if ( (v2 & 0x80000000) != 0 )
        {
          goto LABEL_19;
        }
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 192LL) )
      {
        KeCancelTimer((PKTIMER)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 128LL));
        KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 64LL));
        _InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 192LL),
          0,
          1);
      }
      NvmeDeviceHierarchicalReset(a1, *(PSLIST_HEADER *)(*(_QWORD *)(a1 + 1288) + 32LL));
      goto LABEL_16;
    }
LABEL_19:
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 552));
  }
  return PsTerminateSystemThread(0);
}
