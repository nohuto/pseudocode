/*
 * XREFs of StorpLogPerUnitStatistics
 * Callers:
 *     RaUnitSurpriseRemovalIrp
 *     StorpLogStatistics
 * Callees:
 *     RaidUnitDeviceHealthTelemetrySupported
 *     RaUnitAcquireRemoveLock
 *     StorpTelemetrySendAdaptiveIdleCounters
 *     StorpTelemetrySendUnitErrorDataSummary
 *     StorpTelemetrySendUnitPauseRequestCounters
 *     StorpTelemetrySendUnitPerfData
 *     StorpTelemetrySendUnitQos
 */

void __fastcall StorpLogPerUnitStatistics(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  __int16 v5; // bp
  __int16 v6; // r14
  PIO_WORKITEM WorkItem; // rax
  _IO_WORKITEM *v8; // rsi
  PIO_WORKITEM v9; // rax
  _IO_WORKITEM *v10; // rdi

  v3 = a2;
  if ( (a2 & 4) != 0 )
  {
    StorpTelemetrySendUnitPerfData(a1);
  }
  v5 = v3 & 0x10;
  if ( (v3 & 0x10) != 0 )
  {
    StorpTelemetrySendUnitErrorDataSummary(a1);
  }
  v6 = v3 & 0x20;
  if ( (v3 & 0x20) != 0 && *(_BYTE *)(a1 + 3368) == 1 )
  {
    StorpTelemetrySendUnitQos(a1, a2, a3);
  }
  if ( (v3 & 8) != 0 )
  {
    StorpTelemetrySendAdaptiveIdleCounters(a1);
  }
  if ( (v3 & 0x80u) != 0 )
  {
    if ( RaidUnitDeviceHealthTelemetrySupported(a1) )
    {
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
      v8 = WorkItem;
      if ( WorkItem )
      {
        if ( (int)RaUnitAcquireRemoveLock(a1, (__int64)WorkItem, 0) < 0 )
        {
          IoFreeWorkItem(v8);
        }
        else
        {
          IoQueueWorkItem(v8, StorpDeviceHealthWorkItemRoutine, NormalWorkQueue, v8);
        }
      }
    }
  }
  if ( (v3 & 0x40) != 0 )
  {
    StorpTelemetrySendUnitPauseRequestCounters(a1);
  }
  if ( (v3 & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a1 + 112) )
    {
      if ( *(_DWORD *)(a1 + 56) == 1 && *(_DWORD *)(a1 + 3432) == 17 )
      {
        v9 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
        v10 = v9;
        if ( v9 )
        {
          if ( (int)RaUnitAcquireRemoveLock(a1, (__int64)v9, 0) < 0 )
          {
            IoFreeWorkItem(v10);
          }
          else
          {
            IoQueueWorkItem(v10, StorpDeviceLogPagesWorkItemRoutine, NormalWorkQueue, v10);
          }
        }
      }
    }
  }
  if ( v5 || v6 )
  {
    *(_DWORD *)(a1 + 2264) = 0;
    *(_DWORD *)(a1 + 1400) = 0;
  }
}
