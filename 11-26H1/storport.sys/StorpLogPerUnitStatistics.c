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

void __fastcall StorpLogPerUnitStatistics(__int64 a1, __int16 a2)
{
  __int16 v4; // bp
  __int16 v5; // r14
  _IRP *WorkItem; // rax
  _IO_WORKITEM *v7; // rsi
  _IRP *v8; // rax
  _IO_WORKITEM *v9; // rdi

  if ( (a2 & 4) != 0 )
  {
    StorpTelemetrySendUnitPerfData(a1);
  }
  v4 = a2 & 0x10;
  if ( (a2 & 0x10) != 0 )
  {
    StorpTelemetrySendUnitErrorDataSummary(a1);
  }
  v5 = a2 & 0x20;
  if ( (a2 & 0x20) != 0 && *(_BYTE *)(a1 + 3368) == 1 )
  {
    StorpTelemetrySendUnitQos(a1);
  }
  if ( (a2 & 8) != 0 )
  {
    StorpTelemetrySendAdaptiveIdleCounters(a1);
  }
  if ( (a2 & 0x80u) != 0 )
  {
    if ( RaidUnitDeviceHealthTelemetrySupported(a1) )
    {
      WorkItem = (_IRP *)IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
      v7 = (_IO_WORKITEM *)WorkItem;
      if ( WorkItem )
      {
        if ( (int)RaUnitAcquireRemoveLock(a1, WorkItem, 0) < 0 )
        {
          IoFreeWorkItem(v7);
        }
        else
        {
          IoQueueWorkItem(v7, (PIO_WORKITEM_ROUTINE)StorpDeviceHealthWorkItemRoutine, NormalWorkQueue, v7);
        }
      }
    }
  }
  if ( (a2 & 0x40) != 0 )
  {
    StorpTelemetrySendUnitPauseRequestCounters(a1);
  }
  if ( (a2 & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a1 + 112) )
    {
      if ( *(_DWORD *)(a1 + 56) == 1 && *(_DWORD *)(a1 + 3432) == 17 )
      {
        v8 = (_IRP *)IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
        v9 = (_IO_WORKITEM *)v8;
        if ( v8 )
        {
          if ( (int)RaUnitAcquireRemoveLock(a1, v8, 0) < 0 )
          {
            IoFreeWorkItem(v9);
          }
          else
          {
            IoQueueWorkItem(v9, (PIO_WORKITEM_ROUTINE)StorpDeviceLogPagesWorkItemRoutine, NormalWorkQueue, v9);
          }
        }
      }
    }
  }
  if ( v4 || v5 )
  {
    *(_DWORD *)(a1 + 2264) = 0;
    *(_DWORD *)(a1 + 1400) = 0;
  }
}
