/*
 * XREFs of PciProgramInterruptResource
 * Callers:
 *     ExpressPortExitLinkQuiescentMode
 *     PciAssignSlotResources
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 *     PciDeviceSaveRestoreConfigSpace
 *     PciDeviceStartWorker
 *     PciPowerUpDevice
 * Callees:
 *     PciDisableInterrupts
 *     PciEtwLogDevicePciInterruptResource
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDd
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
      PciEtwLogDevicePciInterruptResource(a1, 1, 0);
      return (unsigned int)v2;
    case 2:
      v2 = PciProgramMsiInterrupt(a1, a1 + 1176);
LABEL_4:
      if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDd(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          2u,
          6u,
          0xBu,
          (LPGUID)&WPP_589a0a622d07319e0fab616c5f794af6_Traceguids,
          *(_DWORD *)(a1 + 36) & 0x1F,
          (*(_DWORD *)(a1 + 36) >> 5) & 7,
          v2);
      }
      return (unsigned int)v2;
    case 3:
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      v4 = v5 | 2;
      if ( v5 != (v5 | 2) )
      {
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 4u, 2u);
      }
      v2 = PciProgramMsiXInterrupt(a1, a1 + 1176);
      if ( v5 != v4 )
      {
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      }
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
