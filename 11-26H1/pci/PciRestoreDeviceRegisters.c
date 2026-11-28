/*
 * XREFs of PciRestoreDeviceRegisters @ 0x140004ECC
 * Callers:
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     ExpressRestorePortRegisters @ 0x140006FB4 (ExpressRestorePortRegisters.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x140017C04 (PciFpbPdoEnableFpbMechanisms.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140018268 (ExpressCompatibilityRestorePortRegisters.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciProgramHtMsiMapCapability @ 0x14001D1F4 (PciProgramHtMsiMapCapability.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x140025640 (PciFpbPdoCommitResourceDescriptor.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int16 v5; // cx
  int v6; // eax
  int v7; // edx
  int v9; // edx
  __int16 v10; // [rsp+80h] [rbp+40h] BYREF
  __int16 v11; // [rsp+88h] [rbp+48h] BYREF
  __int16 v12; // [rsp+90h] [rbp+50h] BYREF

  v10 = 0;
  v11 = 0;
  PciWriteDeviceConfig(a1, a2 + 4, 60LL);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
      goto LABEL_17;
    PciReadDeviceConfig(a1, &v10, 62LL, 2LL);
    *(_WORD *)(a2 + 6) = v10 & 0x4C0 | *(_WORD *)(a2 + 6) & 0xFB3F;
  }
  v5 = *(_WORD *)(a2 + 6);
  v6 = *(_DWORD *)(a1 + 1744);
  v10 = v5;
  if ( (v6 & 0x1000000) != 0 )
    v10 = v5 & 0xFFFB;
  PciWriteDeviceConfig(a1, &v10, 62LL);
  PciReadDeviceConfig(a1, &v10, 62LL, 2LL);
  if ( (*(_BYTE *)(a2 + 6) & 4) != 0 && (v10 & 4) == 0 && (*(_DWORD *)(a1 + 1744) & 0x1000400) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v7,
        6,
        11,
        (__int64)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_BYTE *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
    }
    return 3221225628LL;
  }
  PciWriteDeviceConfig(a1, a1 + 32, 24LL);
  PciWriteDeviceConfig(a1, a2 + 8, 25LL);
  PciWriteDeviceConfig(a1, a2 + 9, 26LL);
  if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x2Au) )
    {
      PciFpbPdoEnableFpbMechanisms(a1 + 1944);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFBFFFFFFFFFFuLL);
    }
    PciFpbPdoCommitResourceDescriptor(a1 + 1944, 1LL, 0LL);
    PciFpbPdoCommitResourceDescriptor(a1 + 1944, 2LL, 0LL);
    PciFpbPdoCommitResourceDescriptor(a1 + 1944, 3LL, 0LL);
  }
LABEL_17:
  PciWriteDeviceConfig(a1, a2 + 2, 12LL);
  if ( (*(_BYTE *)(a1 + 1712) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, &v11, 12LL, 1LL);
    if ( v11 == *(unsigned __int8 *)(a2 + 2) && v11 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
           && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v9 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v9,
        6,
        12,
        (__int64)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_BYTE *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFFFFFEuLL);
  }
  if ( !*(_BYTE *)(a1 + 64) )
    PciWriteDeviceConfig(a1, a2 + 3, 13LL);
  if ( *(_BYTE *)(a1 + 63) )
    PciProgramHtMsiMapCapability(a1);
  v12 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  PciWriteDeviceConfig(a1, &v12, 4LL);
  if ( *(_QWORD *)(a1 + 216) )
  {
    ExpressRestorePortRegisters();
  }
  else if ( *(_QWORD *)(a1 + 208) )
  {
    ExpressCompatibilityRestorePortRegisters();
  }
  return 0LL;
}
