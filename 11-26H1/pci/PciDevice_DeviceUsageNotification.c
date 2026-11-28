/*
 * XREFs of PciDevice_DeviceUsageNotification @ 0x14009AFC0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x14003E580 (memset.c)
 *     PciSendPnpIrp @ 0x14009B0D4 (PciSendPnpIrp.c)
 *     PciLocalDeviceUsage @ 0x14009B210 (PciLocalDeviceUsage.c)
 *     PciEarlyRestoreAddListItem @ 0x14009B264 (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciDevice_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  _BYTE *v7; // rdi
  __int128 v8; // xmm0
  __int64 v9; // rcx
  __int128 v10; // xmm1
  char v11; // al
  int v12; // ebp
  _QWORD v14[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v14, 0, 0x48uLL);
  v6 = *(_QWORD *)(a3 + 144);
  if ( !v6 )
    goto LABEL_6;
  if ( !*(_QWORD *)(v6 + 312) )
    goto LABEL_6;
  v7 = (_BYTE *)(a2 + 8);
  v8 = *(_OWORD *)(a2 + 8);
  v9 = *(_QWORD *)(v6 + 296);
  v10 = *(_OWORD *)(a2 + 24);
  LOBYTE(v14[0]) = *(_BYTE *)a2;
  v11 = *(_BYTE *)(a2 + 1);
  *(_OWORD *)&v14[1] = v8;
  BYTE1(v14[0]) = v11;
  *(_OWORD *)&v14[3] = v10;
  v12 = PciSendPnpIrp(v9, v14);
  if ( v12 >= 0 )
  {
LABEL_6:
    v7 = (_BYTE *)(a2 + 8);
    LOBYTE(v5) = *(_BYTE *)(a2 + 8);
    v12 = PciLocalDeviceUsage(a3 + 12, *(unsigned int *)(a2 + 16), v5);
    if ( *(int *)(a3 + 24) > 0 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x100000000000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFEFFFFFFFFFFFuLL);
  }
  if ( *v7 && !*(_BYTE *)(a3 + 52) && (*(_DWORD *)(a2 + 16) == 2 || *(_DWORD *)(a2 + 16) == 3) )
    PciEarlyRestoreAddListItem(*(unsigned int *)(a3 + 32), a3 + 36);
  return (unsigned int)v12;
}
