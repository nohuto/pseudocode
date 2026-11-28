/*
 * XREFs of PciProcessPowerCapability @ 0x14007CE14
 * Callers:
 *     PciProcessCapabilities @ 0x140091490 (PciProcessCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciProcessPowerCapability(__int64 a1)
{
  char v2; // cl
  unsigned int v3; // r8d
  char v4; // r8
  __int64 v5; // rax
  int v6; // eax
  __int16 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF

  v8 = 0;
  v9 = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1640));
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(a1 + 55), 8u);
  v2 = BYTE4(v9);
  if ( (v9 & 0x10000000000LL) != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 55) + 4;
    WORD2(v9) &= ~0x100u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v9 + 4, v3, 2u);
    v2 = BYTE4(v9);
  }
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL);
  if ( v5 && *(char *)(v5 + 920) < 0 || (*(_BYTE *)(a1 + 1744) & 0x20) != 0 )
    v4 = 1;
  v6 = (BYTE3(v9) >> 3) & 1;
  if ( (v9 & 0x10000000) != 0 && !v4 )
    v6 = 2;
  if ( (v9 & 0x20000000) != 0 && !v4 )
    v6 = 3;
  if ( (v9 & 0x40000000) != 0 )
    v6 = 4;
  if ( (v9 & 0x80000000LL) != 0 )
    v6 = 4;
  *(_DWORD *)(a1 + 1376) = v6;
  *(_DWORD *)(a1 + 1368) = (v2 & 3) + 1;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, 6u, 2u);
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40000uLL);
    if ( (v9 & 0x4000000) == 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x20000uLL);
  }
  if ( (v8 & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x4000000000000uLL);
  if ( *(_BYTE *)(a1 + 52) == 1 && (v9 & 0x40000000000000LL) != 0 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, 0x1Eu, 2u);
    if ( (v8 & 0x20) != 0 )
      *(_DWORD *)(a1 + 1740) |= 3u;
  }
  *(_BYTE *)(a1 + 1384) = BYTE3(v9);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x800uLL);
  return 0LL;
}
