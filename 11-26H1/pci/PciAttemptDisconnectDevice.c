/*
 * XREFs of PciAttemptDisconnectDevice @ 0x14007BB78
 * Callers:
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciCanDisableDevice @ 0x14001F110 (PciCanDisableDevice.c)
 */

__int64 __fastcall PciAttemptDisconnectDevice(__int64 a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)PciCanDisableDevice(a1) == 3
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(v2 + 144) + 1248LL),
      3u,
      1u,
      0x46u,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(v2 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v2 + 36) >> 5);
  }
  return PciDisconnectDevice(a1);
}
