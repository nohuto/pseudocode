/*
 * XREFs of WfpAleShutdownIo @ 0x1C014DA4C
 * Callers:
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 * Callees:
 *     WfpAleUninitializeTokenTable @ 0x1C0149934 (WfpAleUninitializeTokenTable.c)
 */

NTSTATUS __fastcall WfpAleShutdownIo(PDEVICE_OBJECT DeviceObject)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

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
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
