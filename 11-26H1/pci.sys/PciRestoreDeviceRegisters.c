/*
 * XREFs of PciRestoreDeviceRegisters
 * Callers:
 *     PciEarlyRestoreExecuteRestore
 *     PciUpdateHardware
 * Callees:
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressRestorePortRegisters
 *     PciFpbPdoCommitResourceDescriptor
 *     PciFpbPdoEnableFpbMechanisms
 *     PciProgramHtMsiMapCapability
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int16 v5; // cx
  int v6; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int16 v10; // [rsp+80h] [rbp+40h] BYREF
  __int16 v11; // [rsp+88h] [rbp+48h] BYREF
  __int16 v12; // [rsp+90h] [rbp+50h] BYREF

  v10 = 0;
  v11 = 0;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 4), 0x3Cu, 1u);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
    {
      goto LABEL_17;
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, 0x3Eu, 2u);
    *(_WORD *)(a2 + 6) = v10 & 0x4C0 | *(_WORD *)(a2 + 6) & 0xFB3F;
  }
  v5 = *(_WORD *)(a2 + 6);
  v6 = *(_DWORD *)(a1 + 1744);
  v10 = v5;
  if ( (v6 & 0x1000000) != 0 )
  {
    v10 = v5 & 0xFFFB;
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v10, 0x3Eu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, 0x3Eu, 2u);
  if ( (*(_BYTE *)(a2 + 6) & 4) != 0 && (v10 & 4) == 0 && (*(_DWORD *)(a1 + 1744) & 0x1000400) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        6u,
        0xBu,
        (LPGUID)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
    }
    return 3221225628LL;
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a1 + 32), 0x18u, 1u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 8), 0x19u, 1u);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 9), 0x1Au, 1u);
  if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x2Au) )
    {
      PciFpbPdoEnableFpbMechanisms(a1 + 1944);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFBFFFFFFFFFFuLL);
    }
    PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a1 + 1944), 1, 0);
    PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a1 + 1944), 2, 0);
    PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a1 + 1944), 3, 0);
  }
LABEL_17:
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 2), 0xCu, 1u);
  if ( (*(_BYTE *)(a1 + 1712) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v11, 0xCu, 1u);
    if ( v11 == *(unsigned __int8 *)(a2 + 2) && v11 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !PciSkipWppTracing[0]
           && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        5u,
        6u,
        0xCu,
        (LPGUID)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFFFFFEuLL);
  }
  if ( !*(_BYTE *)(a1 + 64) )
  {
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 3), 0xDu, 1u);
  }
  if ( *(_BYTE *)(a1 + 63) )
  {
    PciProgramHtMsiMapCapability(a1);
  }
  v12 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v12, 4u, 2u);
  v8 = *(_QWORD *)(a1 + 216);
  if ( v8 )
  {
    ExpressRestorePortRegisters(v8);
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 208);
    if ( v9 )
    {
      ExpressCompatibilityRestorePortRegisters(v9);
    }
  }
  return 0LL;
}
