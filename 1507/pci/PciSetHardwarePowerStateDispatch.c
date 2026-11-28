/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C0011750
 * Callers:
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0011400 (PciPowerDownDeviceTimerDpc.c)
 *     PciPowerUpDevice @ 0x1C0011498 (PciPowerUpDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0001408 (WPP_RECORDER_SF_DDL.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0001C00 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0001D00 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0011870 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  char v6; // bp
  unsigned int v7; // r8d
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
    4u,
    6u,
    0x1Cu,
    (__int64)&WPP_d5defd3da2886577cd6091189af07656_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1440) & 0x20000000) != 0 )
    return 0LL;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 1036) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    result = PciSetHardwarePowerStatePreamble(a1, a2, &v8);
    if ( (int)result < 0 )
      return result;
  }
  if ( *(_DWORD *)(a1 + 1028) != a2 )
  {
    if ( !v6 )
    {
      v7 = *(unsigned __int8 *)(a1 + 47) + 4;
      v8 ^= ((unsigned __int8)v8 ^ (unsigned __int8)(a2 - 1)) & 3;
      PciWriteDeviceConfig(a1, (__int64)&v8, v7, 2);
      *(_BYTE *)(a1 + 1332) = 100;
    }
    v5 = PciStallForPowerChange(a1, a2);
    if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741608 )
      PciSetHardwarePowerStateLogError(a1, a2);
  }
  return v5;
}
