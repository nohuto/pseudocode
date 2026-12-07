/*
 * XREFs of PopGracefulShutdown
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcWaitForCurrentLazyWriterActivity
 *     CmShutdownSystem
 *     EtwShutdown
 *     EtwWriteEndScenario
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExShutdownSystem
 *     IoAddTriageDumpDataBlock
 *     IoShutdownSystem
 *     KeAttachProcess
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     MmShutdownSystem
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObjectWithTag
 *     ObShutdownSystem
 *     PnpWaitForEmptyDeviceActionQueue
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopBuildDeviceNotifyList
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceGracefulShutdown
 *     PopSetCleanShutdownMarker
 *     PopSetDevicesSystemState
 *     PopShutdownSystem
 *     PopTransitionCheckpoint
 *     PsShutdownSystem
 *     PsWaitForAllProcesses
 *     SshSessionManagerFlushBuffers
 *     VfShutdownScheduleWatchdog
 */

void __noreturn PopGracefulShutdown()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  PVOID *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // r8
  SIZE_T v12; // r9
  _KPROCESS *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9

  PopTransitionCheckpoint(10, 1);
  PopDiagTraceGracefulShutdown();
  PopAdaptivePersistSystemInitatedRebootState(v1, v0, v2);
  *(_QWORD *)(*(_QWORD *)&qword_140F11168 + 16LL) = KeGetCurrentThread();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_ZEROPAGEFILE_START);
  MmZeroPageFileAtShutdown();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_ZEROPAGEFILE_STOP);
  if ( !*(_QWORD *)&qword_140F11160 )
  {
    guard_dispatch_icall_no_overrides(v3);
  }
  VfShutdownScheduleWatchdog();
  if ( PopShutdownCleanly )
  {
    PsShutdownSystem();
    KeSetEvent(&PopShutdownEvent, 0, 0);
    ExAcquireFastMutex(&PopShutdownListMutex);
    PopShutdownListAvailable = 0;
    KeReleaseGuardedMutex(&PopShutdownListMutex);
    while ( 1 )
    {
      v5 = PopShutdownQueue;
      if ( (__int64 *)PopShutdownQueue == &PopShutdownQueue )
      {
        break;
      }
      if ( *(__int64 **)(PopShutdownQueue + 8) != &PopShutdownQueue
        || (v4 = *(_QWORD *)PopShutdownQueue, *(_QWORD *)(*(_QWORD *)PopShutdownQueue + 8LL) != PopShutdownQueue) )
      {
        __fastfail(3u);
      }
      PopShutdownQueue = *(_QWORD *)PopShutdownQueue;
      *(_QWORD *)(v4 + 8) = &PopShutdownQueue;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 24));
    }
    while ( 1 )
    {
      v6 = (PVOID *)PopShutdownThreadList;
      if ( !PopShutdownThreadList )
      {
        break;
      }
      PopShutdownThreadList = *(PVOID *)PopShutdownThreadList;
      KeWaitForSingleObject(v6[1], Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(v6[1], 'dSoP');
      ExFreePoolWithTag(v6, 0);
    }
  }
  TmShutdownSystem();
  CmShutdownSystem(0LL);
  ExShutdownSystem(0LL);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWNSYSTEM_START);
  IoShutdownSystem(0);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWNSYSTEM_STOP);
  if ( PopShutdownCleanly )
  {
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_WAITFORPROCESSES_START);
    PsWaitForAllProcesses();
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_WAITFORPROCESSES_STOP);
  }
  if ( (PopShutdownCleanly & 0x10) != 0 )
  {
    ObShutdownSystem(0);
  }
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_CMSHUTDOWNSYSTEM_START);
  CmShutdownSystem(1LL);
  CmShutdownSystem(2LL);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_CMSHUTDOWNSYSTEM_STOP);
  if ( PopDiagHandleRegistered )
  {
    EtwWriteEndScenario(
      (ULONG_PTR *)PopDiagHandle,
      &POP_ETW_EVENT_GRACEFULSHUTDOWN_STOP,
      (GUID *)&PopShutdownDiagnosticsScenarioGuid,
      0,
      0LL);
  }
  SshSessionManagerFlushBuffers(v8, v7, v9, v10);
  EtwShutdown(0);
  ExShutdownSystem(1LL);
  MmShutdownSystem(0);
  PopSetCleanShutdownMarker();
  PopTransitionCheckpoint(10, 2);
  PnpWaitForEmptyDeviceActionQueue();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWN_FILE_SYSTEMS_START);
  IoShutdownSystem(1);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWN_FILE_SYSTEMS_STOP);
  CcWaitForCurrentLazyWriterActivity();
  if ( *(_QWORD *)&qword_140F11160 )
  {
    v13 = *(_KPROCESS **)(*(_QWORD *)&qword_140F11160 + 8LL);
    if ( v13 )
    {
      KeAttachProcess(v13);
    }
    IoAddTriageDumpDataBlock(*(__int64 *)&qword_140F11160, (PVOID)0x48, v11, v12);
    KeBugCheckEx(
      *(_DWORD *)(*(_QWORD *)&qword_140F11160 + 32LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F11160 + 40LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F11160 + 48LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F11160 + 56LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F11160 + 64LL));
  }
  PopBootStatCheckpointAvailable = 0;
  *(_DWORD *)(*(_QWORD *)&qword_140F11168 + 448LL) = 0;
  PopBuildDeviceNotifyList((char *)(*(_QWORD *)&qword_140F11168 + 48LL), 0);
  PopSetDevicesSystemState(v15, v14, v16, v17);
  ExShutdownSystem(2LL);
  if ( (PopShutdownCleanly & 0x10) != 0 )
  {
    ObShutdownSystem(2);
  }
  MmShutdownSystem(2);
  PopShutdownSystem(qword_140F11124);
}
