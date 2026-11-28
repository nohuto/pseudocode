/*
 * XREFs of EfsInitFips @ 0x140117D8C
 * Callers:
 *     EfsInitialization @ 0x140117ED0 (EfsInitialization.c)
 * Callees:
 *     <none>
 */

char EfsInitFips()
{
  _IRP *v1; // rax
  NTSTATUS Status; // eax
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp+17h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+27h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp+37h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A0h] [rbp+67h] BYREF

  memset(&Event, 0, sizeof(Event));
  DestinationString = 0LL;
  DeviceObject = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
  if ( IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, &Object, &DeviceObject) )
    return 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v1 = IoBuildDeviceIoControlRequest(0x390024u, DeviceObject, 0LL, 0, &unk_140097F38, 0x80u, 0, &Event, &IoStatusBlock);
  if ( !v1 )
    goto LABEL_4;
  Status = IofCallDriver(DeviceObject, v1);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status )
  {
LABEL_4:
    ObfDereferenceObject(Object);
    Object = 0LL;
    return 0;
  }
  return 1;
}
