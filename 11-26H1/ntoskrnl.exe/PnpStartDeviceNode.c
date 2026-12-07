/*
 * XREFs of PnpStartDeviceNode
 * Callers:
 *     PipProcessRestartPhase1
 *     PipProcessStartPhase1
 *     PnpReallocateResources
 * Callees:
 *     _PnpSetObjectProperty
 *     IopGetSessionIdFromPDO
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PipSetDevNodeState
 *     PipUpdatePostStartCharacteristics
 *     PiSwProcessParentStartIrp
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionQueueAddDispatchedRequest
 *     PnpDeviceCompletionQueueRemoveCompletedRequest
 *     PnpDeviceCompletionRequestCreate
 *     PnpDiagnosticTraceObject
 *     PnpStartDevice
 *     PnpTraceStartDevice
 *     PpMarkDeviceStackExtensionFlag
 */

__int64 __fastcall PnpStartDeviceNode(__int64 a1, int a2, int a3)
{
  unsigned __int16 *v3; // r14
  int v4; // ebp
  const wchar_t *v6; // rdx
  int v9; // ebp
  int started; // ebx
  __int64 v11; // r8
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD Event[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v17; // [rsp+70h] [rbp-38h]

  v17 = 0LL;
  v3 = (unsigned __int16 *)(a1 + 40);
  v4 = -(a2 != 0);
  v6 = *(const wchar_t **)(a1 + 48);
  v9 = v4 & 5;
  memset(Event, 0, sizeof(Event));
  PnpSetObjectProperty(
    *(__int64 *)&PiPnpRtlCtx,
    v6,
    1u,
    0LL,
    0LL,
    (__int64)&DEVPKEY_Device_DriverProblemDesc,
    0,
    0LL,
    0,
    0);
  if ( !a2 && (unsigned int)IopGetSessionIdFromPDO(*(struct _DEVICE_OBJECT **)(a1 + 32)) != -1 )
  {
    PpMarkDeviceStackExtensionFlag(*(_QWORD *)(a1 + 32), 1024, 1);
  }
  if ( a3
    || (PnpAsyncOptions & 1) == 0
    || (*(_DWORD *)(a1 + 396) & 0x400000) != 0
    || (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 48LL) & 0x4000) != 0
    || InitSafeBootMode
    || (v13 = PnpDeviceCompletionRequestCreate(a1, v9 + 776, 0LL)) == 0LL )
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceStart_Start, v3);
    LODWORD(v17) = -1073741823;
    Event[0] = 0LL;
    KeInitializeEvent((PRKEVENT)&Event[1], SynchronizationEvent, 0);
    started = PnpStartDevice(*(_QWORD **)(a1 + 32), (IO_COMPLETION_ROUTINE *)&PnpDiagnosticCompletionRoutine, Event);
    if ( started == 259 )
    {
      KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
      started = v17;
    }
    if ( started >= 0 )
    {
      PipUpdatePostStartCharacteristics(*(_QWORD *)(a1 + 32));
      PiSwProcessParentStartIrp(*(PDEVICE_OBJECT *)(a1 + 32));
    }
    v11 = Event[0];
    *(_DWORD *)(a1 + 392) = started;
    PnpTraceStartDevice(a1, started, v11);
    PipSetDevNodeState(a1, v9 + 776);
  }
  else
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceStart_Start, v3);
    PipSetDevNodeState(a1, 775);
    *(_DWORD *)(a1 + 392) = 259;
    PnpDeviceCompletionQueueAddDispatchedRequest(v14, v13);
    if ( (unsigned int)PnpStartDevice(*(_QWORD **)(a1 + 32), (IO_COMPLETION_ROUTINE *)&PnpDeviceCompletionRoutine, v13) == 259 )
    {
      PnpDiagnosticTraceObject(&KMPnPEvt_DeviceStart_Pend, v3);
      return 259;
    }
    else
    {
      PnpDeviceCompletionQueueRemoveCompletedRequest(v15, v13);
      return (unsigned int)PnpDeviceCompletionProcessCompletedRequest((__int64)v13);
    }
  }
  return (unsigned int)started;
}
