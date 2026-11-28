/*
 * XREFs of PciEarlyRestoreDevice @ 0x1C000D088
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C000CF58 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C000D224 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciStallForPowerChange @ 0x1C0001D00 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C000D1A0 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciEarlyRestoreDevice(__int64 a1, char a2, char a3)
{
  unsigned __int8 v3; // al
  unsigned int v4; // ebx
  char v8; // bp
  unsigned int v9; // r8d
  __int64 v10; // rax
  char v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+44h] [rbp+Ch] BYREF

  v3 = *(_BYTE *)(a1 + 47);
  v4 = 0;
  v8 = 0;
  if ( v3 )
  {
    PciReadDeviceConfig(a1, &v12, v3, 8u);
    if ( (v13 & 3) != 0 || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
    {
      if ( ((a2 & 1) == 0 || (*(_BYTE *)(a1 + 1424) & 4) == 0)
        && ((a2 & 2) == 0 || !*(_DWORD *)(a1 + 16))
        && ((a2 & 4) == 0 || !*(_DWORD *)(a1 + 20)) )
      {
        return 0LL;
      }
      v9 = *(unsigned __int8 *)(a1 + 47) + 4;
      LOWORD(v13) = v13 & 0xFFFC;
      v8 = 1;
      PciWriteDeviceConfig(a1, (__int64)&v13, v9, 2);
      v10 = *(int *)(a1 + 1024);
      *(_BYTE *)(a1 + 1332) = 100;
      *(_DWORD *)(a1 + 1036) = PciPowerDelayTable[4 * v10 - 4];
      PciStallForPowerChange(a1, 1);
    }
  }
  if ( (*(_BYTE *)(a1 + 1440) & 0x40) == 0 && (v8 || a3) )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a1);
  return v4;
}
