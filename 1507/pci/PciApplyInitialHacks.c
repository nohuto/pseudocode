/*
 * XREFs of PciApplyInitialHacks @ 0x1C0034210
 * Callers:
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     PciReconnectDevice @ 0x1C0010180 (PciReconnectDevice.c)
 *     PciApplyBrokenVideoHack @ 0x1C0049C24 (PciApplyBrokenVideoHack.c)
 *     PciApplyIdeHacks @ 0x1C0049C6C (PciApplyIdeHacks.c)
 */

void __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  char v4; // al
  bool v5; // zf
  __int64 v6; // rcx
  char v7; // [rsp+30h] [rbp+8h] BYREF
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  PciReadDeviceConfig(a1, &v8, 4u, 2u);
  v2 = *(_QWORD *)(a1 + 1440);
  if ( (v2 & 0x20000000) != 0 )
  {
    v5 = (v8 & 7) == 0;
    *(_BYTE *)(a1 + 47) = 0;
    if ( v5 )
      *(_DWORD *)(a1 + 1024) = 4;
    else
      *(_DWORD *)(a1 + 1024) = 1;
  }
  if ( (v2 & 0x100000000LL) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    if ( !*(_QWORD *)(v6 + 96) && (*(_DWORD *)(v6 + 608) & 8) == 0 )
      PciApplyBrokenVideoHack();
  }
  v3 = *(_QWORD *)(a1 + 1440);
  if ( (v3 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 48) = 0;
  }
  if ( (v3 & 0x200000000LL) != 0 )
    *(_WORD *)(a1 + 37) = -32760;
  if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 )
    PciApplyIdeHacks(a1);
  v4 = *(_BYTE *)(a1 + 37);
  if ( !v4 && *(_BYTE *)(a1 + 38) == 1 || v4 == 3 && !*(_BYTE *)(a1 + 38) )
    *(_WORD *)(a1 + 58) = v8 & 3 | 4;
  if ( (*(_DWORD *)(a1 + 1440) & 0x80000) != 0 )
    *(_BYTE *)(a1 + 56) = 0;
  if ( *(_BYTE *)(a1 + 44) == 2 )
  {
    v9 = 0;
    PciWriteDeviceConfig(a1, (__int64)&v9, 0x44u, 4);
  }
  if ( *(_WORD *)(a1 + 32) == 4116 && *(_WORD *)(a1 + 34) == 149 )
  {
    PciDisconnectDevice(a1);
    PciReadDeviceConfig(a1, &v7, 0xE0u, 1u);
    v7 = v7 & 0xFC | 1;
    PciWriteDeviceConfig(a1, (__int64)&v7, 0xE0u, 1);
    PciReconnectDevice(a1);
  }
}
