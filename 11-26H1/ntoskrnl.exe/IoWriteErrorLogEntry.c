/*
 * XREFs of IoWriteErrorLogEntry
 * Callers:
 *     DifIoWriteErrorLogEntryWrapper
 *     FsRtlLogCcFlushError
 *     IopDisassociateThreadIrp
 *     IopLogBlockedDriverEvent
 *     MiBadMemoryLogger
 *     MiLogFailedDriverLoad
 *     PnpLogDuplicateDevice
 *     PnpLogEvent
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

void __stdcall IoWriteErrorLogEntry(PVOID ElEntry)
{
  KIRQL v2; // al
  _QWORD *v3; // rcx
  KIRQL v4; // di
  bool v5; // zf
  void *v6; // rcx
  void *v7; // rcx

  if ( IopErrorLogDisabledThisBoot )
  {
    v6 = (void *)*((_QWORD *)ElEntry - 3);
    if ( v6 )
    {
      ObfDereferenceObjectWithTag(v6, 'tlfD');
    }
    v7 = (void *)*((_QWORD *)ElEntry - 2);
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'tlfD');
    }
    _InterlockedAdd(&IopErrorLogAllocation, -*((unsigned __int16 *)ElEntry - 23));
    ExFreePoolWithTag((char *)ElEntry - 48, 0);
  }
  else
  {
    *((_QWORD *)ElEntry - 1) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v2 = KeAcquireSpinLockRaiseToDpc(&IopErrorLogLock);
    v3 = (_QWORD *)qword_140F86658;
    v4 = v2;
    if ( *(__int64 **)qword_140F86658 != &IopErrorLogListHead )
    {
      __fastfail(3u);
    }
    v5 = IopErrorLogSessionPending == 0;
    *((_QWORD *)ElEntry - 5) = &IopErrorLogListHead;
    *((_QWORD *)ElEntry - 4) = v3;
    *v3 = (char *)ElEntry - 40;
    qword_140F86658 = (__int64)ElEntry - 40;
    if ( v5 )
    {
      IopErrorLogSessionPending = 1;
      IopErrorLogWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopErrorLogThread;
      IopErrorLogWorkItem.Parameter = 0LL;
      IopErrorLogWorkItem.List.Flink = 0LL;
      ExQueueWorkItem(&IopErrorLogWorkItem, DelayedWorkQueue);
    }
    KeReleaseSpinLock(&IopErrorLogLock, v4);
  }
}
