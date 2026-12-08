/*
 * XREFs of PciCtrlQueryCxlHostBridgePath
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciCtrlFindDeviceByDeviceIdentifier
 *     PciCxlGetHostBridgePath
 */

__int64 __fastcall PciCtrlQueryCxlHostBridgePath(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IRP *MasterIrp; // rbx
  bool v4; // cf
  unsigned int HostBridgePath; // ebx
  __int64 DeviceByDeviceIdentifier; // rax
  ULONG Length; // [rsp+30h] [rbp+8h] BYREF
  PIO_REMOVE_LOCK RemoveLock; // [rsp+38h] [rbp+10h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a1->AssociatedIrp.MasterIrp;
  RemoveLock = 0LL;
  v4 = CurrentStackLocation->Parameters.Create.Options < 0x204;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( v4 )
  {
    return (unsigned int)-1073741808;
  }
  else
  {
    DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier(MasterIrp, &RemoveLock);
    if ( DeviceByDeviceIdentifier )
    {
      HostBridgePath = PciCxlGetHostBridgePath(DeviceByDeviceIdentifier, MasterIrp, &Length);
      a1->IoStatus.Information = Length;
      a1->IoStatus.Status = HostBridgePath;
    }
    else
    {
      HostBridgePath = -1073741810;
    }
    if ( RemoveLock )
    {
      IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
    }
  }
  return HostBridgePath;
}
