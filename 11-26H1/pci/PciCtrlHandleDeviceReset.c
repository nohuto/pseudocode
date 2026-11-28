/*
 * XREFs of PciCtrlHandleDeviceReset @ 0x140076C5C
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciCtrlFindDeviceByDeviceIdentifier @ 0x14007684C (PciCtrlFindDeviceByDeviceIdentifier.c)
 *     PciCtrlHandleDeviceResetResetInterface @ 0x140076F10 (PciCtrlHandleDeviceResetResetInterface.c)
 *     PciCtrlHandleDeviceResetSrrsInterface @ 0x140077250 (PciCtrlHandleDeviceResetSrrsInterface.c)
 *     PciCtrlSetMessage @ 0x14007780C (PciCtrlSetMessage.c)
 */

__int64 __fastcall PciCtrlHandleDeviceReset(_QWORD *a1)
{
  __int64 pszDest; // rdi
  __int64 v3; // rsi
  struct _IO_REMOVE_LOCK *v4; // r14
  _DWORD *v5; // rsi
  int v6; // ebx
  int v7; // ebx
  char v8; // r15
  __int64 DeviceByDeviceIdentifier; // r14
  __int64 v10; // r8
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  bool v14; // sf
  int v15; // eax
  int v16; // eax
  struct _IO_REMOVE_LOCK *v18; // [rsp+40h] [rbp-69h] BYREF
  int v19[4]; // [rsp+48h] [rbp-61h] BYREF
  __int128 v20; // [rsp+58h] [rbp-51h]
  __int64 v21; // [rsp+68h] [rbp-41h]
  _QWORD v22[18]; // [rsp+70h] [rbp-39h] BYREF
  char v23; // [rsp+110h] [rbp+67h] BYREF
  int v24; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+120h] [rbp+77h] BYREF
  int v26; // [rsp+128h] [rbp+7Fh] BYREF

  memset(v22, 0, 0x50uLL);
  pszDest = a1[3];
  v3 = a1[23];
  v21 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v23 = 0;
  LOBYTE(v24) = 0;
  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  if ( pszDest && *(_DWORD *)(v3 + 16) >= 0x20Cu )
  {
    v5 = (_DWORD *)(v3 + 8);
    if ( *v5 < 0x208u )
    {
      v6 = -1073741811;
      goto LABEL_33;
    }
    v7 = *(_DWORD *)(pszDest + 516);
    v8 = *(_BYTE *)(pszDest + 520);
    v26 = v7;
    LODWORD(v25) = 0;
    DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier((_DWORD *)pszDest, &v18);
    if ( !DeviceByDeviceIdentifier )
    {
      PciCtrlSetMessage((NTSTRSAFE_PWSTR)pszDest, L"Device not found.");
      v4 = v18;
      v6 = -1073741810;
      goto LABEL_33;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciCtrlDeviceResetLock, Executive, 0, 0, 0LL);
    *(_WORD *)pszDest = 0;
    *(_DWORD *)(pszDest + 516) = 0;
    if ( v8 )
    {
      LOBYTE(v10) = 1;
      v11 = PciCtrlHandleDeviceResetResetInterface(DeviceByDeviceIdentifier, &v26, v10, v22, &v23, &v25, pszDest);
      v12 = v25;
      LOBYTE(v13) = 1;
      if ( v11 < 0 )
        v12 = 0;
      LODWORD(v25) = v12;
      v14 = (int)PciCtrlHandleDeviceResetSrrsInterface(
                   DeviceByDeviceIdentifier,
                   v13,
                   (int)v19,
                   (int)&v24,
                   (__int64)&v25,
                   (NTSTRSAFE_PWSTR)pszDest) < 0;
      v15 = v25;
      if ( v14 )
        v15 = v25 & 0xFFFFFFDF;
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
      v16 = PciCtrlHandleDeviceResetResetInterface(DeviceByDeviceIdentifier, &v26, 0LL, v22, &v23, &v25, pszDest);
    }
    else
    {
      if ( (v7 & 0x20) == 0 )
      {
        v6 = -1073741637;
        PciCtrlSetMessage((NTSTRSAFE_PWSTR)pszDest, L"Reset method not supported.");
LABEL_24:
        v15 = v25;
LABEL_25:
        *(_DWORD *)(pszDest + 516) = v15;
        KeSetEvent(&PciCtrlDeviceResetLock, 0, 0);
        KeLeaveCriticalRegion();
        v4 = v18;
        goto LABEL_27;
      }
      v16 = PciCtrlHandleDeviceResetSrrsInterface(
              DeviceByDeviceIdentifier,
              0,
              (int)v19,
              (int)&v24,
              (__int64)&v25,
              (NTSTRSAFE_PWSTR)pszDest);
    }
    v6 = v16;
    goto LABEL_24;
  }
  v6 = -1073741811;
  v5 = (_DWORD *)(v3 + 8);
LABEL_27:
  if ( v23 && v22[3] )
    ((void (__fastcall *)(_QWORD))v22[3])(v22[1]);
  if ( (_BYTE)v24 && *((_QWORD *)&v20 + 1) )
    (*((void (__fastcall **)(_QWORD))&v20 + 1))(*(_QWORD *)&v19[2]);
LABEL_33:
  a1[7] = (unsigned int)*v5;
  if ( *v5 >= 0x204u && pszDest )
    *(_DWORD *)(pszDest + 512) = v6;
  if ( v4 )
    IoReleaseRemoveLockEx(v4, 0LL, 0x20u);
  return 0LL;
}
