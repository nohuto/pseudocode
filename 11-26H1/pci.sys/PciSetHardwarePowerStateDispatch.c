/*
 * XREFs of PciSetHardwarePowerStateDispatch
 * Callers:
 *     PciPowerDownDeviceByPolicy
 *     PciPowerDownDeviceTimerDpc
 *     PciPowerUpDevice
 * Callees:
 *     PciEtwLogWrite
 *     PciSetHardwarePowerStateLogError
 *     PciSetHardwarePowerStatePreamble
 *     PciStallForPowerChange
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDL
 *     WPP_RECORDER_SF_DDL
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, int a2)
{
  int v4; // r15d
  char v5; // r14
  KIRQL v6; // r12
  const wchar_t *v7; // r9
  unsigned int v8; // edi
  int v9; // eax
  int v11; // r10d
  __int64 v12; // [rsp+30h] [rbp-68h]
  __int64 v13; // [rsp+38h] [rbp-60h]
  __int64 v14; // [rsp+40h] [rbp-58h]
  __int64 v15; // [rsp+48h] [rbp-50h]
  __int16 v16; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+B0h] [rbp+18h] BYREF

  v16 = 0;
  QpcTimeStamp = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDL(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      4u,
      6u,
      0x26u,
      (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1744) & 0x20000000) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 1380);
    v5 = 0;
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1640));
    if ( v4 || (v8 = PciSetHardwarePowerStatePreamble(a1, a2, &v16), (v8 & 0x80000000) == 0) )
    {
      if ( PciKsrShutdown && a2 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v11 = *(_DWORD *)(a1 + 36);
          LODWORD(v13) = (unsigned __int8)v11 >> 5;
          WPP_RECORDER_SF_DDDDDL(
            *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
            *(unsigned __int16 *)(a1 + 42),
            *(unsigned __int16 *)(a1 + 40),
            0x27u,
            (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
            *(_DWORD *)(a1 + 32),
            v11 & 0x1F,
            v13,
            *(unsigned __int16 *)(a1 + 40),
            *(unsigned __int16 *)(a1 + 42),
            *(_DWORD *)(a1 + 1372));
        }
        PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device power down during KSR", 29);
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
              && !PciSkipWppTracing[0] )
            {
              LODWORD(v15) = *(unsigned __int16 *)(a1 + 42);
              LODWORD(v14) = *(unsigned __int16 *)(a1 + 40);
              LODWORD(v13) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
              LODWORD(v12) = *(_DWORD *)(a1 + 36) & 0x1F;
              WPP_RECORDER_SF_DDDDD(
                *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                3u,
                9u,
                0x28u,
                (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
                *(_DWORD *)(a1 + 32),
                v12,
                v13,
                v14,
                v15);
            }
            v7 = L"Device write D0 to PMCSR";
            v16 = v16 & 0xFFFC | ((_BYTE)a2 - 1) & 3;
            if ( a2 != 1 )
            {
              v7 = L"Device write D3 to PMCSR";
            }
            PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)v7, 25);
            PciWriteDeviceConfig(a1, (unsigned __int8 *)&v16, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
            *(_BYTE *)(a1 + 1556) = 100;
            if ( a2 == 1 )
            {
              *(_QWORD *)(a1 + 1648) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
            }
          }
          v5 = 1;
        }
        else
        {
          PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device skip PMCSR write for powering down during KSR", 53);
        }
      }
      v8 = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v6);
      if ( v5 )
      {
        PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device begin stall on power state transition", 45);
        v9 = PciStallForPowerChange(a1, a2);
        v8 = v9;
        if ( v9 < 0 )
        {
          if ( v9 == -1073741608 )
          {
            PciEtwLogWrite(
              0,
              1,
              (int *)a1,
              (unsigned __int64)L"Device cannot stall for power transition at current IRQL, pend the stall",
              73);
          }
          else
          {
            PciSetHardwarePowerStateLogError(a1);
          }
          return v8;
        }
      }
      else if ( !v4 )
      {
        return v8;
      }
      PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device end stall on power state transition", 43);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v6);
    }
    return v8;
  }
  return 0LL;
}
