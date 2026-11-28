/*
 * XREFs of PciProgramInterruptResource @ 0x140009D50
 * Callers:
 *     PciPowerUpDevice @ 0x140008270 (PciPowerUpDevice.c)
 *     PciDeviceSaveRestoreConfigSpace @ 0x14002AA74 (PciDeviceSaveRestoreConfigSpace.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x14007EDC0 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x140086860 (PciAssignSlotResources.c)
 * Callees:
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciProgramMsiInterrupt @ 0x140010760 (PciProgramMsiInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1400109A4 (PciProgramMsiXInterrupt.c)
 *     WPP_RECORDER_SF_DDd @ 0x140019858 (WPP_RECORDER_SF_DDd.c)
 *     PciEtwLogDevicePciInterruptResource @ 0x140022D54 (PciEtwLogDevicePciInterruptResource.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  int v2; // esi
  __int16 v4; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 v5; // [rsp+68h] [rbp+28h] BYREF

  v4 = 0;
  v5 = 0;
  PciDisableInterrupts(a1);
  switch ( *(_DWORD *)(a1 + 1176) )
  {
    case 1:
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      v4 &= ~0x400u;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      v2 = 0;
      PciEtwLogDevicePciInterruptResource(a1, 1, 0, 0, 0);
      return (unsigned int)v2;
    case 2:
      v2 = PciProgramMsiInterrupt(a1, a1 + 1176);
LABEL_4:
      if ( v2 < 0
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_DDd(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          2,
          6,
          11,
          (__int64)&WPP_589a0a622d07319e0fab616c5f794af6_Traceguids,
          *(_BYTE *)(a1 + 36) & 0x1F,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          v2);
      }
      return (unsigned int)v2;
    case 3:
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      v4 = v5 | 2;
      if ( v5 != (v5 | 2) )
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      v2 = PciProgramMsiXInterrupt(a1, a1 + 1176);
      if ( v5 != v4 )
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 45) == 1 && *(_BYTE *)(a1 + 46) == 1 && (*(_BYTE *)(a1 + 47) & 5) != 5 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
    v4 &= ~0x400u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
  }
  return 0;
}
