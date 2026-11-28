/*
 * XREFs of PciProcessPowerCapability @ 0x1C00332D0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciProcessPowerCapability(__int64 a1)
{
  char v2; // r8
  __int64 v3; // rcx
  int v4; // edx
  char v5; // al
  unsigned int v7; // r8d
  char v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+3Bh] [rbp+13h]
  __int16 v11; // [rsp+3Ch] [rbp+14h] BYREF
  char v12; // [rsp+3Eh] [rbp+16h]

  PciReadDeviceConfig(a1, &v9, *(unsigned __int8 *)(a1 + 47), 8u);
  if ( (v11 & 0x100) != 0 )
  {
    v7 = *(unsigned __int8 *)(a1 + 47) + 4;
    v11 &= ~0x100u;
    PciWriteDeviceConfig(a1, (__int64)&v11, v7, 2);
  }
  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( v3 && (*(_DWORD *)(v3 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1440) & 0x20) != 0 )
    v2 = 1;
  v4 = (v10 & 8) != 0;
  if ( (v10 & 0x10) != 0 && !v2 )
    v4 = 2;
  if ( (v10 & 0x20) != 0 && !v2 )
    v4 = 3;
  v5 = v11;
  if ( (v10 & 0x40) != 0 )
    v4 = 4;
  if ( v10 < 0 )
    v4 = 4;
  *(_DWORD *)(a1 + 1032) = v4;
  *(_DWORD *)(a1 + 1024) = (v5 & 3) + 1;
  PciReadDeviceConfig(a1, &v8, 6u, 2u);
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x40000uLL);
    if ( (v10 & 4) == 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x20000uLL);
  }
  if ( *(_BYTE *)(a1 + 44) == 1 && (v12 & 0x40) != 0 )
  {
    PciReadDeviceConfig(a1, &v8, 0x1Eu, 2u);
    if ( (v8 & 0x20) != 0 )
      *(_DWORD *)(a1 + 1432) |= 3u;
  }
  *(_BYTE *)(a1 + 1040) = v10;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x800uLL);
  return 0LL;
}
