/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x140008498
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerUpDevice @ 0x140008270 (PciPowerUpDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x14002C3D0 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciStallForPowerChange @ 0x1400090A4 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x140009370 (PciSetHardwarePowerStatePreamble.c)
 *     WPP_RECORDER_SF_DDL @ 0x140010FA0 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     PciSetHardwarePowerStateLogError @ 0x14002C4BC (PciSetHardwarePowerStateLogError.c)
 *     WPP_RECORDER_SF_DDDDDL @ 0x14002C5C0 (WPP_RECORDER_SF_DDDDDL.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  int v4; // r15d
  char v5; // r14
  KIRQL v6; // r12
  const wchar_t *v7; // r9
  unsigned int v8; // edi
  int v9; // eax
  int v11; // edx
  int v12; // edx
  __int16 v13; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+18h] BYREF

  v13 = 0;
  v14 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v11 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      v11,
      6,
      38,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1744) & 0x20000000) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 1380);
    v5 = 0;
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1640));
    if ( v4 || (v8 = PciSetHardwarePowerStatePreamble(a1, a2, &v13), (v8 & 0x80000000) == 0) )
    {
      if ( PciKsrShutdown && a2 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DDDDDL(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
            *(unsigned __int16 *)(a1 + 42),
            *(unsigned __int16 *)(a1 + 40),
            39,
            (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
            *(_DWORD *)(a1 + 32),
            *(_DWORD *)(a1 + 36) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
            *(_WORD *)(a1 + 40),
            *(_WORD *)(a1 + 42),
            *(_DWORD *)(a1 + 1372));
        }
        PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device power down during KSR", 29);
      }
      if ( *(_DWORD *)(a1 + 1372) != a2 )
      {
        if ( !PciKsrShutdown || a2 == 1 )
        {
          if ( !v4 )
          {
            if ( PciKsrShutdown
              && a2 != 1
              && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
            {
              v12 = *(unsigned __int16 *)(a1 + 40);
              LOBYTE(v12) = 3;
              WPP_RECORDER_SF_DDDDD(
                *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
                v12,
                9,
                40,
                (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
                *(_DWORD *)(a1 + 32),
                *(_DWORD *)(a1 + 36) & 0x1F,
                (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                *(_WORD *)(a1 + 40),
                *(_WORD *)(a1 + 42));
            }
            v7 = L"Device write D0 to PMCSR";
            v13 = v13 & 0xFFFC | ((_BYTE)a2 - 1) & 3;
            if ( a2 != 1 )
              v7 = L"Device write D3 to PMCSR";
            PciEtwLogWrite(0, 1, a1, (_DWORD)v7, 25);
            PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
            *(_BYTE *)(a1 + 1556) = 100;
            if ( a2 == 1 )
              *(_QWORD *)(a1 + 1648) = KeQueryInterruptTimePrecise(&v14);
          }
          v5 = 1;
        }
        else
        {
          PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device skip PMCSR write for powering down during KSR", 53);
        }
      }
      v8 = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v6);
      if ( v5 )
      {
        PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device begin stall on power state transition", 45);
        v9 = PciStallForPowerChange(a1, a2);
        v8 = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -1073741608 )
            PciEtwLogWrite(
              0,
              1,
              a1,
              (unsigned int)L"Device cannot stall for power transition at current IRQL, pend the stall",
              73);
          else
            PciSetHardwarePowerStateLogError(a1);
          return v8;
        }
      }
      else if ( !v4 )
      {
        return v8;
      }
      PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device end stall on power state transition", 43);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v6);
    }
    return v8;
  }
  return 0LL;
}
