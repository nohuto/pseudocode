/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C002E070
 * Callers:
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciDevice_DeviceEnumerated @ 0x1C002F7F0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C0001014 (PciSetHardwarePowerStateReset.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0001408 (WPP_RECORDER_SF_DDL.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0001C00 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0001D00 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0011870 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int16 v6; // ax
  int v7; // r8d
  char v8; // cl
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF

  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
    4u,
    6u,
    0x1Bu,
    (__int64)&WPP_d5defd3da2886577cd6091189af07656_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1440) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v5 = PciSetHardwarePowerStatePreamble(v4, a2, &v10);
  if ( v5 < 0 )
  {
    PciSetHardwarePowerStateLogError(a1, a2);
    return (unsigned int)v5;
  }
  else if ( *(_DWORD *)(a1 + 1028) == a2 )
  {
    return 0LL;
  }
  else
  {
    v6 = v10;
    v7 = *(unsigned __int8 *)(a1 + 47);
    v8 = v10 ^ (a2 - 1);
    *(_BYTE *)(a1 + 1332) = 100;
    v10 = v8 & 3 ^ v6;
    PciWriteDeviceConfig(a1, (__int64)&v10, v7 + 4, 2);
    return PciStallForPowerChange(a1, a2);
  }
}
