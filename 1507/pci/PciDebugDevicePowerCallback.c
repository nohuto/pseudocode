/*
 * XREFs of PciDebugDevicePowerCallback @ 0x1C000CE40
 * Callers:
 *     <none>
 * Callees:
 *     PciStallForPowerChange @ 0x1C0001D00 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C000D1A0 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  int v6; // eax
  unsigned __int8 v7; // al
  int v8; // ebp
  unsigned int v9; // r8d
  char v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch] BYREF

  v2 = 0;
  v3 = a1;
  if ( a1 == 1 )
  {
    v6 = 1;
  }
  else
  {
    if ( a1 != 4 )
      return 0LL;
    v6 = 0;
  }
  *(_QWORD *)(a2 + 1424) ^= (*(_DWORD *)(a2 + 1424) ^ (4 * v6)) & 4;
  if ( a1 == 4 && *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1024) != 4 )
    return 0LL;
  v7 = *(_BYTE *)(a2 + 47);
  if ( !v7 )
    return 0LL;
  PciReadDeviceConfig(a2, &v10, v7, 8u);
  v8 = (v11 & 3) + 1;
  if ( v8 == (_DWORD)v3 )
    return 0LL;
  v9 = *(unsigned __int8 *)(a2 + 47) + 4;
  LOWORD(v11) = ((v11 ^ (v3 - 1)) & 3 ^ v11) & 0x7FFF;
  PciWriteDeviceConfig(a2, (__int64)&v11, v9, 2);
  *(_BYTE *)(a2 + 1332) = 100;
  *(_DWORD *)(a2 + 1036) = PciPowerDelayTable[4 * v8 - 5 + v3];
  PciStallForPowerChange(a2, v3);
  if ( (_DWORD)v3 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
