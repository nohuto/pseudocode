/*
 * XREFs of PciCtrlQueryGetCxlRegisterLocatorDvsec
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciCtrlFindDeviceByDeviceIdentifier
 *     PciCxlGetRegisterLocatorDvsec
 */

__int64 __fastcall PciCtrlQueryGetCxlRegisterLocatorDvsec(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IRP *MasterIrp; // rcx
  bool v4; // cf
  unsigned int RegisterLocatorDvsec; // ebx
  __int64 DeviceByDeviceIdentifier; // rax
  unsigned int Length; // [rsp+30h] [rbp+8h] BYREF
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
      RegisterLocatorDvsec = PciCxlGetRegisterLocatorDvsec(
                               DeviceByDeviceIdentifier,
                               (unsigned __int8 *)a1->AssociatedIrp.MasterIrp,
                               &Length);
      a1->IoStatus.Information = Length;
      a1->IoStatus.Status = RegisterLocatorDvsec;
    }
    else
    {
      RegisterLocatorDvsec = -1073741127;
    }
    if ( RemoveLock )
    {
      IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
    }
  }
  return RegisterLocatorDvsec;
}
