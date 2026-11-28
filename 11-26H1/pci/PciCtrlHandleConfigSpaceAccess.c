/*
 * XREFs of PciCtrlHandleConfigSpaceAccess @ 0x140076A28
 * Callers:
 *     PciControl_DeviceControl @ 0x1400AC110 (PciControl_DeviceControl.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciCtrlFindDeviceByDeviceIdentifier @ 0x14007684C (PciCtrlFindDeviceByDeviceIdentifier.c)
 *     PciCtrlSetMessage @ 0x14007780C (PciCtrlSetMessage.c)
 */

__int64 __fastcall PciCtrlHandleConfigSpaceAccess(_QWORD *a1)
{
  __int64 v1; // r15
  __int64 v2; // rdi
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 DeviceByDeviceIdentifier; // rax
  __int64 v8; // rbp
  int v9; // ebx
  size_t v10; // rsi
  char v11; // bl
  unsigned int v12; // r14d
  const wchar_t *v13; // rdx
  unsigned int v14; // ecx
  PIO_REMOVE_LOCK RemoveLock; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1[23];
  v2 = a1[3];
  RemoveLock = 0LL;
  v4 = *(unsigned int *)(v1 + 16);
  if ( !v2 || (unsigned int)v4 < 0x214 )
    goto LABEL_23;
  v5 = *(unsigned int *)(v2 + 524);
  if ( *(_BYTE *)(v2 + 516) )
  {
    v6 = v5 + 516;
  }
  else
  {
    if ( v4 < v5 + 528 )
    {
LABEL_23:
      v9 = -1073741789;
      goto LABEL_24;
    }
    v6 = 520LL;
  }
  if ( *(unsigned int *)(v1 + 8) < v6 )
    goto LABEL_23;
  DeviceByDeviceIdentifier = PciCtrlFindDeviceByDeviceIdentifier((_DWORD *)v2, &RemoveLock);
  v8 = DeviceByDeviceIdentifier;
  if ( !DeviceByDeviceIdentifier )
  {
    PciCtrlSetMessage((NTSTRSAFE_PWSTR)v2, L"Device not found.");
    v9 = -1073741810;
    goto LABEL_24;
  }
  v10 = *(unsigned int *)(v2 + 524);
  v11 = *(_BYTE *)(v2 + 516);
  v12 = *(_DWORD *)(v2 + 520);
  if ( !(_DWORD)v10 )
  {
    v13 = L"Invalid config space access, Length cannot be 0.";
LABEL_12:
    PciCtrlSetMessage((NTSTRSAFE_PWSTR)v2, v13);
    v9 = -1073741808;
    goto LABEL_24;
  }
  v14 = (*(_DWORD *)(DeviceByDeviceIdentifier + 1712) & 0x10000) != 0LL ? 4096 : 256;
  if ( v12 >= v14 )
  {
    v13 = L"Invalid config space access, Offset exceeds max config space range.";
    goto LABEL_12;
  }
  if ( (unsigned int)v10 > v14 )
  {
    v13 = L"Invalid config space access, Length exceeds max config space range.";
    goto LABEL_12;
  }
  if ( v12 + (unsigned int)v10 > v14 )
  {
    v13 = L"Invalid config space access, Offset + Length exceeds max config space range.";
    goto LABEL_12;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciCtrlAccessConfigSpaceLock, Executive, 0, 0, 0LL);
  if ( v11 )
  {
    *(_WORD *)v2 = 0;
    v9 = 0;
    PciReadDeviceConfig(v8, (unsigned __int8 *)(v2 + 516), v12, v10);
  }
  else
  {
    memmove(PciCtrlAccessConfigSpaceBuffer, (const void *)(v2 + 528), v10);
    *(_WORD *)v2 = 0;
    v9 = 0;
    PciWriteDeviceConfig(v8, PciCtrlAccessConfigSpaceBuffer, v12, v10);
  }
  KeSetEvent(&PciCtrlAccessConfigSpaceLock, 0, 0);
  KeLeaveCriticalRegion();
LABEL_24:
  a1[7] = *(unsigned int *)(v1 + 8);
  if ( *(_DWORD *)(v1 + 8) >= 0x204u && v2 )
    *(_DWORD *)(v2 + 512) = v9;
  if ( RemoveLock )
    IoReleaseRemoveLockEx(RemoveLock, 0LL, 0x20u);
  return 0LL;
}
