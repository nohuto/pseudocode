/*
 * XREFs of PciPowerDownDevice @ 0x1400099F0
 * Callers:
 *     PciDevice_SetPower @ 0x140009F50 (PciDevice_SetPower.c)
 * Callees:
 *     ExpressCompatibilitySavePortRegisters @ 0x140004120 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciLogDeviceEndDStateTransition @ 0x14000A3F4 (PciLogDeviceEndDStateTransition.c)
 *     PciDiagSetDeviceBlockerActive @ 0x1400136A0 (PciDiagSetDeviceBlockerActive.c)
 *     WPP_RECORDER_SF_DqL @ 0x14001373C (WPP_RECORDER_SF_DqL.c)
 *     ExpressDisableSvm @ 0x140035DD4 (ExpressDisableSvm.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  ULONG_PTR v13; // rcx
  __int64 v14; // rcx
  int *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // edi
  __int16 v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v19 = 0;
  v9 = *(_QWORD *)(v4 + 176);
  if ( (v9 && *(char *)(v9 + 920) < 0 || (*(_BYTE *)(a1 + 1744) & 0x20) != 0) && a2 - 2 <= 1 )
    return 3221226195LL;
  if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40000000000uLL);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 432LL));
  if ( *(_DWORD *)(a1 + 1368) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1352);
    v13 = *(_QWORD *)(a1 + 216);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v13 + 96) & 0x2C) != 0 )
      {
        ExpressDisableSvm(v13);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 216) + 312LL))(
          *(_QWORD *)(a1 + 128),
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 216) + 320LL));
      }
      ExpressSavePortRegisters(*(_QWORD *)(a1 + 216));
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 52) )
      {
        v14 = *(_QWORD *)(a1 + 216);
        v12 = 2;
        if ( (*(_BYTE *)(v14 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v14 + 52) & 0x800) != 0 )
        {
          v19 = *(_WORD *)(v14 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v14 + 8),
            (unsigned __int8 *)&v19,
            *(unsigned __int8 *)(*(_QWORD *)(v14 + 8) + 64LL) + 40,
            2u);
        }
      }
    }
    else
    {
      v15 = *(int **)(a1 + 208);
      if ( v15 )
        ExpressCompatibilitySavePortRegisters(v15);
    }
  }
  if ( *(_DWORD *)(a1 + 1368) != 4 && a2 == 4 )
    PciDiagSetDeviceBlockerActive(a1, 0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL), v10, v11, v12);
  }
  *(_DWORD *)(a1 + 1368) = a2;
  v16 = PciPowerDownDeviceByPolicy(a1, a2, a3, a4);
  v17 = v16;
  if ( v16 != 259 )
    PciLogDeviceEndDStateTransition(a1, 4, v16, 0, 0);
  return v17;
}
