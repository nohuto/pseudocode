/*
 * XREFs of PnpDiagnosticTraceObject
 * Callers:
 *     IopLoadDriver
 *     IopUnloadDriver
 *     PiDevCfgProcessDevice
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PipEnumerateDevice
 *     PnpDeviceCompletionRoutine
 *     PnpEarlyLaunchImageNotificationPostProcess
 *     PnpEarlyLaunchImageNotificationPreProcess
 *     PnpInitializeBootStartDriver
 *     PnpQueueQueryAndRemoveEvent
 *     PnpRebalance
 *     PnpStartDeviceNode
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

NTSTATUS __fastcall PnpDiagnosticTraceObject(PCEVENT_DESCRIPTOR EventDescriptor, unsigned __int16 *a2)
{
  int v4; // ecx
  unsigned __int16 v5; // ax
  __int16 v7; // [rsp+40h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  if ( !PnpEtwHandle || !EtwEventEnabled(PnpEtwHandle, EventDescriptor) )
  {
    return 0;
  }
  v4 = *a2;
  v5 = *a2;
  *(_QWORD *)&UserData.Size = 2LL;
  v7 = v5 >> 1;
  v10 = v4;
  UserData.Ptr = (ULONGLONG)&v7;
  v9 = *((_QWORD *)a2 + 1);
  v11 = 0;
  return EtwWriteEx(PnpEtwHandle, EventDescriptor, 0LL, 0, 0LL, 0LL, 2u, &UserData);
}
