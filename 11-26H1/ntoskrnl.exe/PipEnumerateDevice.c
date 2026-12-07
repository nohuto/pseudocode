/*
 * XREFs of PipEnumerateDevice
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     PipClearDevNodeFlags
 *     PipSetDevNodeState
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionQueueAddDispatchedRequest
 *     PnpDeviceCompletionQueueDispatchedEntryCompleted
 *     PnpDeviceCompletionQueueRemoveCompletedRequest
 *     PnpDeviceCompletionRequestCreate
 *     PnpDiagnosticTraceObject
 *     PnpPoFxActivateDevice
 *     PnpQueryDeviceRelations
 *     PoFxIdleDevice
 */

__int64 __fastcall PipEnumerateDevice(__int64 a1, int a2, int a3)
{
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // edi
  int DeviceRelations; // ebx
  __int64 v12; // rcx

  if ( a2
    || (PnpAsyncOptions & 2) == 0
    || _bittest((const signed __int32 *)(a1 + 396), 0x17u)
    || InitSafeBootMode
    || (v5 = PnpDeviceCompletionRequestCreate(a1, 783, 0LL)) == 0LL )
  {
    if ( a3 && _bittest((const signed __int32 *)(a1 + 396), 0x17u) )
    {
      return (unsigned int)-1073741267;
    }
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Start, (unsigned __int16 *)(a1 + 40));
    PipClearDevNodeFlags(a1, 8);
    PnpPoFxActivateDevice(a1, 128);
    DeviceRelations = PnpQueryDeviceRelations(*(_QWORD **)(a1 + 32), 0, 0LL, (_QWORD *)(a1 + 528));
    PoFxIdleDevice(*(_QWORD *)(a1 + 32));
    *(_DWORD *)(a1 + 704) &= ~0x80u;
    *(_DWORD *)(a1 + 392) = DeviceRelations;
    PipSetDevNodeState(a1, 783);
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Stop, (unsigned __int16 *)(a1 + 40));
  }
  else
  {
    PipSetDevNodeState(a1, 782);
    *(_DWORD *)(a1 + 392) = 259;
    PnpDeviceCompletionQueueAddDispatchedRequest(v6, v5);
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Start, (unsigned __int16 *)(a1 + 40));
    PipClearDevNodeFlags(a1, 8);
    PnpPoFxActivateDevice(a1, 128);
    v7 = PnpQueryDeviceRelations(*(_QWORD **)(a1 + 32), 0, (IO_COMPLETION_ROUTINE *)&PnpDeviceCompletionRoutine, v5);
    v9 = v7;
    if ( v7 == 259 )
    {
      PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Pend, (unsigned __int16 *)(a1 + 40));
      return v9;
    }
    if ( *((_DWORD *)v5 + 10) != v7 )
    {
      *((_DWORD *)v5 + 10) = v7;
      PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Stop, (unsigned __int16 *)(a1 + 40));
      PnpDeviceCompletionQueueDispatchedEntryCompleted(v12, v5);
    }
    PnpDeviceCompletionQueueRemoveCompletedRequest(v8, v5);
    PnpDeviceCompletionProcessCompletedRequest((__int64)v5);
  }
  return 0;
}
