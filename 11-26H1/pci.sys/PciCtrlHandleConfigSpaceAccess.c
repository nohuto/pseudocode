/*
 * XREFs of PciCtrlHandleConfigSpaceAccess
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     memmove
 *     PciCtrlFindDeviceByDeviceIdentifier
 *     PciCtrlSetMessage
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciCtrlHandleConfigSpaceAccess(_IRP *a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _IRP *MasterIrp; // rdi
  unsigned __int64 Options; // rax
  __int64 CancelRoutine_high; // rcx
  unsigned __int64 v6; // rcx
  __int64 DeviceByDeviceIdentifier; // rax
  __int64 v8; // rbp
  int v9; // ebx
  size_t v10; // rsi
  char v11; // bl
  unsigned int CancelRoutine; // r14d
  unsigned int v13; // ecx
  PIO_REMOVE_LOCK RemoveLock; // [rsp+60h] [rbp+8h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a1->AssociatedIrp.MasterIrp;
  RemoveLock = 0LL;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !MasterIrp || (unsigned int)Options < 0x214 )
  {
    goto LABEL_23;
  }
  CancelRoutine_high = HIDWORD(MasterIrp[2].CancelRoutine);
  if ( *((_BYTE *)&MasterIrp[2].Overlay.AllocationSize + 12) )
  {
    v6 = CancelRoutine_high + 516;
  }
  else
  {
    if ( Options < CancelRoutine_high + 528 )
    {
LABEL_23:
      v9 = -1073741789;
      goto LABEL_24;
    }
    v6 = 520LL;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < v6 )
  {
    goto LABEL_23;
  }
  DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier(MasterIrp, &RemoveLock);
  v8 = DeviceByDeviceIdentifier;
  if ( !DeviceByDeviceIdentifier )
  {
    PciCtrlSetMessage((NTSTRSAFE_PWSTR)MasterIrp, L"Device not found.");
    v9 = -1073741810;
    goto LABEL_24;
  }
  v10 = HIDWORD(MasterIrp[2].CancelRoutine);
  v11 = *((_BYTE *)&MasterIrp[2].Overlay.AllocationSize + 12);
  CancelRoutine = (unsigned int)MasterIrp[2].CancelRoutine;
  if ( !(_DWORD)v10 )
  {
    PciCtrlSetMessage((NTSTRSAFE_PWSTR)MasterIrp, L"Invalid config space access, Length cannot be 0.");
LABEL_12:
    v9 = -1073741808;
    goto LABEL_24;
  }
  v13 = (*(_DWORD *)(DeviceByDeviceIdentifier + 1712) & 0x10000) != 0LL ? 4096 : 256;
  if ( CancelRoutine >= v13 )
  {
    PciCtrlSetMessage(
      (NTSTRSAFE_PWSTR)MasterIrp,
      L"Invalid config space access, Offset exceeds max config space range.");
    goto LABEL_12;
  }
  if ( (unsigned int)v10 > v13 )
  {
    PciCtrlSetMessage(
      (NTSTRSAFE_PWSTR)MasterIrp,
      L"Invalid config space access, Length exceeds max config space range.");
    goto LABEL_12;
  }
  if ( CancelRoutine + (unsigned int)v10 > v13 )
  {
    PciCtrlSetMessage(
      (NTSTRSAFE_PWSTR)MasterIrp,
      L"Invalid config space access, Offset + Length exceeds max config space range.");
    goto LABEL_12;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciCtrlAccessConfigSpaceLock, Executive, 0, 0, 0LL);
  if ( v11 )
  {
    MasterIrp->Type = 0;
    v9 = 0;
    PciReadDeviceConfig(v8, (unsigned __int8 *)&MasterIrp[2].Overlay.AllocationSize + 12, CancelRoutine, v10);
  }
  else
  {
    memmove(PciCtrlAccessConfigSpaceBuffer, &MasterIrp[2].UserBuffer, v10);
    MasterIrp->Type = 0;
    v9 = 0;
    PciWriteDeviceConfig(v8, PciCtrlAccessConfigSpaceBuffer, CancelRoutine, v10);
  }
  KeSetEvent(&PciCtrlAccessConfigSpaceLock, 0, 0);
  KeLeaveCriticalRegion();
LABEL_24:
  a1->IoStatus.Information = CurrentStackLocation->Parameters.Read.Length;
  if ( CurrentStackLocation->Parameters.Read.Length >= 0x204 && MasterIrp )
  {
    *((_DWORD *)&MasterIrp[2].Overlay.AllocationSize + 2) = v9;
  }
  if ( RemoveLock )
  {
    IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
  }
  return 0LL;
}
