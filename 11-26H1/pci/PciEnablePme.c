/*
 * XREFs of PciEnablePme @ 0x140007ED8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_WaitWake @ 0x140016E90 (PciDevice_WaitWake.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140006C10 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_Dq @ 0x140017290 (WPP_RECORDER_SF_Dq.c)
 */

void __fastcall PciEnablePme(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // bl
  unsigned int v6; // r8d
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 1712) & 0x800LL) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 1744);
    v7 = 0;
    if ( (v2 & 0x20000000) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x1000uLL);
      if ( !PciIsDeviceConfigSpaceUnavailable(a1) )
      {
        v4 = (KSPIN_LOCK *)(v3 + 1640);
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1640));
        PciReadDeviceConfig(a1, (unsigned __int8 *)&v7, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
        v6 = *(unsigned __int8 *)(a1 + 55) + 4;
        v7 |= 0x100u;
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7, v6, 2u);
        KeReleaseSpinLock(v4, v5);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_Dq(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      4,
      6,
      44,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      a1);
  }
}
