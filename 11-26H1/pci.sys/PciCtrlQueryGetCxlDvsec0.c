/*
 * XREFs of PciCtrlQueryGetCxlDvsec0
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     PciCtrlFindDeviceByDeviceIdentifier
 *     PciCxlGetDvsec0
 */

__int64 __fastcall PciCtrlQueryGetCxlDvsec0(_IRP *a1)
{
  _IO_REMOVE_LOCK *v2; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // r8
  bool v5; // cf
  unsigned int Length; // esi
  unsigned int v7; // ebx
  __int64 DeviceByDeviceIdentifier; // rax
  unsigned int Dvsec0; // eax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  PIO_REMOVE_LOCK RemoveLock; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  RemoveLock = 0LL;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a1->AssociatedIrp.MasterIrp;
  v5 = CurrentStackLocation->Parameters.Create.Options < 0x204;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v11 = Length;
  if ( v5 )
  {
    v7 = -1073741808;
  }
  else
  {
    DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier(MasterIrp, &RemoveLock);
    if ( DeviceByDeviceIdentifier )
    {
      Dvsec0 = PciCxlGetDvsec0(DeviceByDeviceIdentifier, (unsigned __int8 *)a1->AssociatedIrp.MasterIrp, &v11);
      Length = v11;
      v7 = Dvsec0;
    }
    else
    {
      v7 = -1073741127;
    }
    v2 = RemoveLock;
  }
  a1->IoStatus.Information = Length;
  a1->IoStatus.Status = v7;
  if ( v2 )
  {
    IoReleaseRemoveLockEx(v2, 0LL, 0x20u);
  }
  return v7;
}
