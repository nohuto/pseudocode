/*
 * XREFs of PciCtrlQueryGetCxlOsc
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciCtrlFindDeviceByDeviceIdentifier
 *     PciCxlGetOsc
 */

__int64 __fastcall PciCtrlQueryGetCxlOsc(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IRP *MasterIrp; // rbx
  bool v4; // cf
  unsigned int Osc; // ebx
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
      Osc = PciCxlGetOsc(DeviceByDeviceIdentifier, MasterIrp, &Length);
      a1->IoStatus.Information = Length;
      a1->IoStatus.Status = Osc;
    }
    else
    {
      Osc = -1073741127;
    }
    if ( RemoveLock )
    {
      IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
    }
  }
  return Osc;
}
