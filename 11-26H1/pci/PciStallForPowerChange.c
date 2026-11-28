/*
 * XREFs of PciStallForPowerChange @ 0x1400090A4
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x140008498 (PciSetHardwarePowerStateDispatch.c)
 *     PciDebugDevicePowerCallback @ 0x140027DB0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1400280C0 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     WPP_RECORDER_SF_DDDDDLs @ 0x14002C70C (WPP_RECORDER_SF_DDDDDLs.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  int v4; // edx
  KIRQL CurrentIrql; // di
  char v6; // cl
  const char *v8; // r9
  int v9; // edx
  __int16 v10; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+18h] BYREF

  v10 = 0;
  if ( PciKsrBoot || PciKsrShutdown )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v8 = "KSR Boot";
      if ( !PciKsrBoot )
        v8 = "KSR Shutdown";
      WPP_RECORDER_SF_DDDDDLs(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        *(unsigned __int16 *)(a1 + 40),
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        (_DWORD)v8);
    }
    PciEtwLogWrite(1, 1, (int *)a1, (unsigned __int64)L"Device stall due to power state transition during KSR", 54);
  }
  CurrentIrql = KeGetCurrentIrql();
  while ( 1 )
  {
    v6 = *(_BYTE *)(a1 + 1556);
    if ( !v6 )
      break;
    if ( v6 != 100 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
      if ( (v10 & 3) == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1556) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v9 = v10 & 3;
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_DDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          v9,
          6,
          42,
          (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          v10 & 3);
      }
      *(_DWORD *)(a1 + 1380) = 1000;
    }
    --*(_BYTE *)(a1 + 1556);
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1380));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1380);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      v4,
      6,
      43,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  PciEtwLogWrite(2, 1, (int *)a1, (unsigned __int64)L"Device failed stall on power state transition", 46);
  return 3221225862LL;
}
