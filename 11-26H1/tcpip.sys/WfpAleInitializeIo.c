/*
 * XREFs of WfpAleInitializeIo
 * Callers:
 *     NlStartup
 * Callees:
 *     EdpCleanupAuditWorkQueue
 *     EdpInitAuditWorkQueue
 *     EfsRpcInit
 *     EfsRpcUnInit
 *     memset
 *     WfpAleBfeWatchDogInitalize
 *     WfpAleInitializeTokenTable
 *     WfpAleRegisterDevice
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInitializeIo(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *DeviceObject,
        __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  deviceCreated = 0;
  symbolsLinkCreated = 0;
  bfeChangeHandle = 0LL;
  memset(bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0((__int64)WfpAleBfeStateChangeCallback, 0LL, (__int64)&bfeChangeHandle);
  if ( v6 >= 0 )
  {
    EdpInitAuditWorkQueue();
    v6 = EfsRpcInit();
    if ( v6 >= 0 )
    {
      v12 = WfpAleInitializeTokenTable();
      v10 = v12;
      if ( !v12 )
      {
        v13 = WfpAleRegisterDevice(DriverObject, DeviceObject);
        v10 = v13;
        if ( !v13 )
        {
          v14 = WfpAleBfeWatchDogInitalize(*DeviceObject);
          v10 = v14;
          if ( !v14 )
          {
            *a3 = WfpAleDispatchControl;
            return v10;
          }
        }
      }
      goto LABEL_6;
    }
    v8 = "EdpNetworkAuditInit";
  }
  else
  {
    v8 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
  }
  v9 = WfpReportSysErrorAsNtStatus(v7, v8, v6);
  v10 = v9;
  if ( v9 )
  {
LABEL_6:
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return v10;
}
