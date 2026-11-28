/*
 * XREFs of PciDebugDevicePowerCallback @ 0x140027DB0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciStallForPowerChange @ 0x1400090A4 (PciStallForPowerChange.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v6; // rbp
  unsigned int v7; // r8d
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a1;
  v8 = 0LL;
  if ( a1 == 1 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a2 + 1712), 4uLL);
  }
  else
  {
    if ( a1 != 4 )
      return 0LL;
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 1712), 0xFFFFFFFFFFFFFFFBuLL);
    if ( *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1368) != 4 )
      return 0LL;
  }
  if ( !*(_BYTE *)(a2 + 55) )
    return 0LL;
  PciReadDeviceConfig(a2, (unsigned __int8 *)&v8, *(unsigned __int8 *)(a2 + 55), 8u);
  v6 = BYTE4(v8) & 3;
  if ( (_DWORD)v6 + 1 == (_DWORD)v3 )
    return 0LL;
  v7 = *(unsigned __int8 *)(a2 + 55) + 4;
  WORD2(v8) = (WORD2(v8) ^ (WORD2(v8) ^ (v3 - 1)) & 3) & 0x7FFF;
  PciWriteDeviceConfig(a2, (unsigned __int8 *)&v8 + 4, v7, 2u);
  *(_BYTE *)(a2 + 1556) = 100;
  *(_DWORD *)(a2 + 1380) = PciPowerDelayTable[4 * v6 - 1 + v3];
  PciStallForPowerChange(a2, v3);
  if ( (_DWORD)v3 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
