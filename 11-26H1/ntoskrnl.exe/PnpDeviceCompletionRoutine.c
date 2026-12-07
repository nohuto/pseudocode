/*
 * XREFs of PnpDeviceCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IoFindDeviceThatFailedIrp
 *     IoFreeIrp
 *     PnpDeviceCompletionQueueDispatchedEntryCompleted
 *     PnpDeviceCompletionRequestDestroy
 *     PnpDiagnosticTraceObject
 *     PnpGetDriverNameFromString
 *     PnpRecordBootDriverFailure
 *     PnpTraceStartDevice
 */

__int64 __fastcall PnpDeviceCompletionRoutine(__int64 a1, IRP *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rcx
  __int64 DeviceThatFailedIrp; // rax
  __int64 v9; // r8
  int v10; // [rsp+38h] [rbp+10h] BYREF
  char *v11; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  v10 = 0;
  *(_QWORD *)(*(_QWORD *)(a3 + 16) + 72LL) = 0LL;
  if ( a2->PendingReturned )
  {
    *(_DWORD *)(a3 + 36) = 1;
  }
  *(_QWORD *)(a3 + 48) = a2->IoStatus.Information;
  *(_DWORD *)(a3 + 40) = a2->IoStatus.Status;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 56));
  if ( *(int *)(a3 + 40) < 0 )
  {
    DeviceThatFailedIrp = IoFindDeviceThatFailedIrp((__int64)a2);
    if ( DeviceThatFailedIrp )
    {
      v3 = *(_QWORD *)(DeviceThatFailedIrp + 8);
      if ( !PnPBootDriversInitialized && (int)PnpGetDriverNameFromString((unsigned __int16 *)(v3 + 56), &v11, &v10) >= 0 )
      {
        PnpRecordBootDriverFailure((__int64)v11, v10, v9, *(_DWORD *)(a3 + 40));
      }
    }
  }
  else if ( !PnPBootDriversInitialized && PnpBootDriverTracking )
  {
    _InterlockedIncrement((volatile signed __int32 *)PnpBootDriverTracking + 100);
  }
  PnpDeviceCompletionQueueDispatchedEntryCompleted(a1, (_QWORD *)a3);
  v6 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(a3 + 32) == 783 )
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DeviceEnum_Stop, (unsigned __int16 *)(v6 + 40));
  }
  else
  {
    PnpTraceStartDevice(v6, *(_DWORD *)(a3 + 40), v3);
  }
  PnpDeviceCompletionRequestDestroy(a3);
  IoFreeIrp(a2);
  return 3221225494LL;
}
