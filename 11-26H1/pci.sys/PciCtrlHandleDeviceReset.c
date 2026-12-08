/*
 * XREFs of PciCtrlHandleDeviceReset
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     PciCtrlFindDeviceByDeviceIdentifier
 *     PciCtrlHandleDeviceResetResetInterface
 *     PciCtrlHandleDeviceResetSrrsInterface
 *     PciCtrlSetMessage
 */

__int64 __fastcall PciCtrlHandleDeviceReset(_IRP *a1)
{
  _IRP *pszDest; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _IO_REMOVE_LOCK *v4; // r14
  $605247F10625E3DDCE8D23D2C2AE113A *p_Parameters; // rsi
  int v6; // ebx
  int v7; // ebx
  char CancelRoutine; // r15
  __int64 DeviceByDeviceIdentifier; // r14
  int v10; // eax
  int v11; // ecx
  bool v12; // sf
  int v13; // eax
  int v14; // eax
  _IO_REMOVE_LOCK *v16; // [rsp+40h] [rbp-69h] BYREF
  int v17[4]; // [rsp+48h] [rbp-61h] BYREF
  __int128 v18; // [rsp+58h] [rbp-51h]
  __int64 v19; // [rsp+68h] [rbp-41h]
  _QWORD v20[18]; // [rsp+70h] [rbp-39h] BYREF
  char v21; // [rsp+110h] [rbp+67h] BYREF
  int v22; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+120h] [rbp+77h] BYREF
  int v24; // [rsp+128h] [rbp+7Fh] BYREF

  memset(v20, 0, 0x50uLL);
  pszDest = a1->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v19 = 0LL;
  v16 = 0LL;
  v4 = 0LL;
  v21 = 0;
  LOBYTE(v22) = 0;
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  if ( pszDest && CurrentStackLocation->Parameters.Create.Options >= 0x20C )
  {
    p_Parameters = &CurrentStackLocation->Parameters;
    if ( p_Parameters->Read.Length < 0x208 )
    {
      v6 = -1073741811;
      goto LABEL_33;
    }
    v7 = *((_DWORD *)&pszDest[2].Overlay.AllocationSize + 3);
    CancelRoutine = (char)pszDest[2].CancelRoutine;
    v24 = v7;
    LODWORD(v23) = 0;
    DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier(pszDest, &v16);
    if ( !DeviceByDeviceIdentifier )
    {
      PciCtrlSetMessage((NTSTRSAFE_PWSTR)pszDest, L"Device not found.");
      v4 = v16;
      v6 = -1073741810;
      goto LABEL_33;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciCtrlDeviceResetLock, Executive, 0, 0, 0LL);
    pszDest->Type = 0;
    *((_DWORD *)&pszDest[2].Overlay.AllocationSize + 3) = 0;
    if ( CancelRoutine )
    {
      v10 = PciCtrlHandleDeviceResetResetInterface(
              DeviceByDeviceIdentifier,
              &v24,
              1,
              (__int64)v20,
              &v21,
              &v23,
              (NTSTRSAFE_PWSTR)pszDest);
      v11 = v23;
      if ( v10 < 0 )
      {
        v11 = 0;
      }
      LODWORD(v23) = v11;
      v12 = (int)PciCtrlHandleDeviceResetSrrsInterface(
                   DeviceByDeviceIdentifier,
                   1,
                   (__int64)v17,
                   &v22,
                   &v23,
                   (NTSTRSAFE_PWSTR)pszDest) < 0;
      v13 = v23;
      if ( v12 )
      {
        v13 = v23 & 0xFFFFFFDF;
      }
      v6 = 0;
      goto LABEL_25;
    }
    if ( (v7 & 0x113) != 0
      || (v7 & 4) != 0
      || (v7 & 0x80u) != 0
      || (v7 & 8) != 0
      || (v7 & 0x40) != 0
      || (v7 & 0x200) != 0 )
    {
      v14 = PciCtrlHandleDeviceResetResetInterface(
              DeviceByDeviceIdentifier,
              &v24,
              0,
              (__int64)v20,
              &v21,
              &v23,
              (NTSTRSAFE_PWSTR)pszDest);
    }
    else
    {
      if ( (v7 & 0x20) == 0 )
      {
        v6 = -1073741637;
        PciCtrlSetMessage((NTSTRSAFE_PWSTR)pszDest, L"Reset method not supported.");
LABEL_24:
        v13 = v23;
LABEL_25:
        *((_DWORD *)&pszDest[2].Overlay.AllocationSize + 3) = v13;
        KeSetEvent(&PciCtrlDeviceResetLock, 0, 0);
        KeLeaveCriticalRegion();
        v4 = v16;
        goto LABEL_27;
      }
      v14 = PciCtrlHandleDeviceResetSrrsInterface(
              DeviceByDeviceIdentifier,
              0,
              (__int64)v17,
              &v22,
              &v23,
              (NTSTRSAFE_PWSTR)pszDest);
    }
    v6 = v14;
    goto LABEL_24;
  }
  v6 = -1073741811;
  p_Parameters = &CurrentStackLocation->Parameters;
LABEL_27:
  if ( v21 && v20[3] )
  {
    ((void (__fastcall *)(_QWORD))v20[3])(v20[1]);
  }
  if ( (_BYTE)v22 && *((_QWORD *)&v18 + 1) )
  {
    (*((void (__fastcall **)(_QWORD))&v18 + 1))(*(_QWORD *)&v17[2]);
  }
LABEL_33:
  a1->IoStatus.Information = p_Parameters->Read.Length;
  if ( p_Parameters->Read.Length >= 0x204 && pszDest )
  {
    *((_DWORD *)&pszDest[2].Overlay.AllocationSize + 2) = v6;
  }
  if ( v4 )
  {
    IoReleaseRemoveLockEx(v4, 0LL, 0x20u);
  }
  return 0LL;
}
