/*
 * XREFs of WfpAleInitializeIo @ 0x14013A0F0
 * Callers:
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeTokenTable @ 0x14017CF24 (WfpAleInitializeTokenTable.c)
 *     WfpAleBfeWatchDogInitalize @ 0x14017E87C (WfpAleBfeWatchDogInitalize.c)
 *     WfpAleRegisterDevice @ 0x14017EE58 (WfpAleRegisterDevice.c)
 *     EdpCleanupAuditWorkQueue @ 0x1401BB284 (EdpCleanupAuditWorkQueue.c)
 *     EdpInitAuditWorkQueue @ 0x1401BB378 (EdpInitAuditWorkQueue.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     EfsRpcInit @ 0x140263900 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x140263AB4 (EfsRpcUnInit.c)
 */

__int64 __fastcall WfpAleInitializeIo(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *DeviceObject,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rbx

  deviceCreated = 0;
  symbolsLinkCreated = 0;
  bfeChangeHandle = 0LL;
  memset(&bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 >= 0 )
  {
    EdpInitAuditWorkQueue();
    v6 = EfsRpcInit();
    if ( v6 >= 0 )
    {
      v9 = WfpAleInitializeTokenTable();
      if ( !v9 )
      {
        v9 = WfpAleRegisterDevice(DriverObject, DeviceObject);
        if ( !v9 )
        {
          v9 = WfpAleBfeWatchDogInitalize(*DeviceObject);
          if ( !v9 )
          {
            *a3 = WfpAleDispatchControl;
            return (unsigned int)v9;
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
  v9 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v6);
  if ( v9 )
  {
LABEL_6:
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return (unsigned int)v9;
}
