/*
 * XREFs of WfpAleShutdownIo
 * Callers:
 *     NlCleanup
 * Callees:
 *     EdpCleanupAuditWorkQueue
 *     EfsRpcUnInit
 *     WfpAleBfeWatchDogShutdown
 *     WfpAleUninitializeTokenTable
 */

NTSTATUS __fastcall WfpAleShutdownIo(PDEVICE_OBJECT DeviceObject)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  WfpAleBfeWatchDogShutdown();
  DestinationString = 0LL;
  if ( symbolsLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    IoDeleteSymbolicLink(&DestinationString);
    symbolsLinkCreated = 0;
  }
  if ( deviceCreated )
  {
    IoDeleteDevice(DeviceObject);
    deviceCreated = 0;
  }
  WfpAleUninitializeTokenTable();
  EfsRpcUnInit();
  EdpCleanupAuditWorkQueue();
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
