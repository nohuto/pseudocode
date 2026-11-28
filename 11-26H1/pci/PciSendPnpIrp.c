/*
 * XREFs of PciSendPnpIrp @ 0x14009B0D4
 * Callers:
 *     PciProcessNewBridgedBus @ 0x140072780 (PciProcessNewBridgedBus.c)
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 *     PciQueryParentResetInterface @ 0x1400842E4 (PciQueryParentResetInterface.c)
 *     ExpressPcRecoveryResetDevice @ 0x140085A0C (ExpressPcRecoveryResetDevice.c)
 *     PciRcecQueryHwInformation @ 0x140088888 (PciRcecQueryHwInformation.c)
 *     PciGetDeviceInterface @ 0x14008BAEC (PciGetDeviceInterface.c)
 *     PciQuerySupportedResetTypes @ 0x14009AE48 (PciQuerySupportedResetTypes.c)
 *     PciDevice_DeviceUsageNotification @ 0x14009AFC0 (PciDevice_DeviceUsageNotification.c)
 *     PciQueryRootBusInterface @ 0x1400ABF6C (PciQueryRootBusInterface.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendPnpIrp(_DEVICE_OBJECT *a1, __int64 a2)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v4; // rax
  _IRP *v5; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned __int8 v9; // al
  NTSTATUS Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v5 = v4;
  if ( v4 )
  {
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    v7 = *(_OWORD *)(a2 + 8);
    v4->IoStatus.Status = -1073741637;
    v8 = *(_OWORD *)(a2 + 24);
    v4->IoStatus.Information = 0LL;
    v9 = *(_BYTE *)(a2 + 1);
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.Create.SecurityContext = v7;
    CurrentStackLocation[-1].MinorFunction = v9;
    *((_OWORD *)&CurrentStackLocation[-1].Parameters.SetSecurity + 1) = v8;
    Status = IofCallDriver(AttachedDeviceReference, v5);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      ObfDereferenceObject(AttachedDeviceReference);
      return (unsigned int)IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  if ( AttachedDeviceReference )
    ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
