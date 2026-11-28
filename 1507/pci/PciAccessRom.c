/*
 * XREFs of PciAccessRom @ 0x1C00177F0
 * Callers:
 *     PciReadRomImage @ 0x1C004BEBC (PciReadRomImage.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     PciReconnectDevice @ 0x1C0010180 (PciReconnectDevice.c)
 */

__int64 __fastcall PciAccessRom(__int64 a1, char **a2)
{
  unsigned int v2; // r15d
  char *v5; // r13
  int v6; // ecx
  char *v7; // r15
  unsigned int v8; // r12d
  unsigned __int16 v9; // dx
  int v10; // eax
  unsigned int v11; // edi
  __int64 result; // rax
  unsigned int v13; // [rsp+20h] [rbp-40h]
  _BYTE v14[20]; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+A8h] [rbp+48h] BYREF
  int v17; // [rsp+B0h] [rbp+50h]
  int v18; // [rsp+B8h] [rbp+58h] BYREF

  v2 = *((_DWORD *)a2 + 7);
  v13 = v2;
  if ( *((_BYTE *)a2 + 32) )
  {
    PciDisconnectDevice(a1);
    if ( v2 < 6 )
      PciWriteDeviceConfig(a1, (__int64)(a2 + 3), 4 * v2 + 16, 4);
    PciReadDeviceConfig(a1, v14, 0x30u, 4u);
    v18 = *((_DWORD *)a2 + 3) | 1;
    PciWriteDeviceConfig(a1, (__int64)&v18, 0x30u, 4);
    v16 = 2;
    PciWriteDeviceConfig(a1, (__int64)&v16, 4u, 2);
  }
  v5 = a2[2];
  v6 = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 2);
  v17 = 0;
  do
  {
    v9 = *((_WORD *)v5 + 12);
    if ( (unsigned __int16)*(_DWORD *)v5 != 0xAA55 )
      break;
    v10 = *(_DWORD *)&v5[v9];
    v15 = *(_QWORD *)&v5[v9 + 16];
    if ( v10 != 1380533072 )
      break;
    v11 = (unsigned __int16)v15 << 9;
    if ( v11 > v8 )
      v11 = v8;
    memmove(v7, v5, v11);
    v7 += v11;
    v6 = v11 + v17;
    v5 += v11;
    v8 -= v11;
    v17 += v11;
    if ( (v15 & 0x800000000000LL) != 0 )
      break;
  }
  while ( v8 );
  if ( *((_BYTE *)a2 + 32) )
  {
    v16 = 0;
    PciWriteDeviceConfig(a1, (__int64)&v16, 4u, 2);
    PciWriteDeviceConfig(a1, (__int64)v14, 0x30u, 4);
    if ( v13 < 6 )
      PciWriteDeviceConfig(a1, a1 + 4 * (v13 + 4LL * v13 + 41), 4 * v13 + 16, 4);
    PciReconnectDevice(a1);
    v6 = v17;
  }
  result = 0LL;
  *((_DWORD *)a2 + 2) = v6;
  return result;
}
