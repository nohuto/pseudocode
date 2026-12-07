/*
 * XREFs of PciPowerDownDevice
 * Callers:
 *     PciDevice_SetPower
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressDisableSvm
 *     ExpressSavePortRegisters
 *     PciDiagSetDeviceBlockerActive
 *     PciLogDeviceEndDStateTransition
 *     PciPowerDownDeviceByPolicy
 *     PciUpdateSaveRestoreData
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DqL
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG_PTR v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rcx
  int *v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  int v22; // [rsp+20h] [rbp-38h]
  __int16 v23; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v23 = 0;
  v9 = *(_QWORD *)(v4 + 176);
  if ( (v9 && *(char *)(v9 + 920) < 0 || (*(_BYTE *)(a1 + 1744) & 0x20) != 0) && a2 - 2 <= 1 )
  {
    return 3221226195LL;
  }
  if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40000000000uLL);
  }
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 432LL));
  if ( *(_DWORD *)(a1 + 1368) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1352);
    v13 = *(_QWORD *)(a1 + 216);
    if ( v13 )
    {
      v14 = *(_DWORD *)(v13 + 96);
      if ( (v14 & 0x2C) != 0 )
      {
        v15 = v14 >> 5;
        v16 = v14 >> 3;
        LOBYTE(v16) = v16 & 1;
        ExpressDisableSvm(v13, v16, v15 & 1, (*(_DWORD *)(v13 + 96) & 4) != 0);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 216) + 312LL))(
          *(_QWORD *)(a1 + 128),
          a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 216) + 320LL));
      }
      ExpressSavePortRegisters(*(_QWORD *)(a1 + 216));
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 52) )
      {
        v17 = *(_QWORD *)(a1 + 216);
        v12 = 2LL;
        if ( (*(_BYTE *)(v17 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v17 + 52) & 0x800) != 0 )
        {
          v23 = *(_WORD *)(v17 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v17 + 8),
            (unsigned __int8 *)&v23,
            *(unsigned __int8 *)(*(_QWORD *)(v17 + 8) + 64LL) + 40,
            2u);
        }
      }
    }
    else
    {
      v18 = *(int **)(a1 + 208);
      if ( v18 )
      {
        ExpressCompatibilitySavePortRegisters(v18);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 1368) != 4 && a2 == 4 )
  {
    PciDiagSetDeviceBlockerActive(a1, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DqL(*(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL), v10, v11, v12, v22);
  }
  *(_DWORD *)(a1 + 1368) = a2;
  v19 = PciPowerDownDeviceByPolicy(a1, a2, a3, a4);
  v20 = v19;
  if ( v19 != 259 )
  {
    PciLogDeviceEndDStateTransition(a1, 4, v19, 0LL, 0);
  }
  return v20;
}
