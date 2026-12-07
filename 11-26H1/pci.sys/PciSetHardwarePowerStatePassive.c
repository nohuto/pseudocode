/*
 * XREFs of PciSetHardwarePowerStatePassive
 * Callers:
 *     PciBusAttemptPowerResetChildDevice
 *     PciDevice_DeviceEnumerated
 *     PciDevice_Remove
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciProcessNewDevice
 *     PciSecondaryBusReset
 * Callees:
 *     PciSetHardwarePowerStateLogError
 *     PciSetHardwarePowerStatePreamble
 *     PciSetHardwarePowerStateReset
 *     PciStallForPowerChange
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDL
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  int v6; // ebp
  __int16 v8; // ax
  int v9; // r8d
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  __int16 v12; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+90h] [rbp+18h] BYREF

  v2 = 0;
  v12 = 0;
  QpcTimeStamp = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDL(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      4u,
      6u,
      0x24u,
      (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1744) & 0x20000000) != 0 )
  {
    return 0LL;
  }
  PciSetHardwarePowerStateReset(a1);
  v6 = PciSetHardwarePowerStatePreamble(v5, a2, &v12);
  if ( v6 < 0 )
  {
    PciSetHardwarePowerStateLogError(a1);
    return (unsigned int)v6;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1372) != a2 )
    {
      if ( PciKsrShutdown
        && a2 != 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0] )
      {
        LODWORD(v11) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
        LODWORD(v10) = *(_DWORD *)(a1 + 36) & 0x1F;
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          3u,
          9u,
          0x25u,
          (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(a1 + 32),
          v10,
          v11,
          *(unsigned __int16 *)(a1 + 40),
          *(unsigned __int16 *)(a1 + 42));
      }
      v8 = v12;
      v9 = *(unsigned __int8 *)(a1 + 55);
      *(_BYTE *)(a1 + 1556) = 100;
      v12 = v8 & 0xFFFC | ((_BYTE)a2 - 1) & 3;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v12, v9 + 4, 2u);
      if ( a2 == 1 )
      {
        *(_QWORD *)(a1 + 1648) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      }
      return (unsigned int)PciStallForPowerChange(a1, a2);
    }
    return v2;
  }
}
