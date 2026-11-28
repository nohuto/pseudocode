/*
 * XREFs of PciEnableDisableLink @ 0x14002A0E8
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1400324E0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 * Callees:
 *     PciBusWaitForDataLinkSettle @ 0x140003804 (PciBusWaitForDataLinkSettle.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciEnableDisableLink(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rdi
  unsigned int v4; // ebp
  KIRQL v6; // bl
  int v7; // edx
  __int16 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 2520);
  v4 = 0;
  v9 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v9,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2u);
  v9 = v9 & 0xFFEF | (a2 != 0 ? 0x10 : 0);
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v9,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2u);
  *(_WORD *)(a1 + 2504) = v9;
  KeReleaseSpinLock(v2, v6);
  if ( !PciBusWaitForDataLinkSettle(**(_QWORD **)(a1 + 8), a2 == 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 1248LL),
        v7,
        6,
        10,
        (__int64)&WPP_4462304c691436d944fb8ec0ebf12c67_Traceguids,
        a1);
    }
    return (unsigned int)-1073741823;
  }
  return v4;
}
