/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C0003720
 * Callers:
 *     PciUpdateHardware @ 0x1C00041B0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C000D1A0 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     ExpressRestorePortRegisters @ 0x1C00033F4 (ExpressRestorePortRegisters.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00131D4 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciProgramHtMsiMapCapability @ 0x1C00153C8 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // cl
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int16 v9; // cx
  int v10; // eax
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int16 v13; // [rsp+70h] [rbp+8h] BYREF
  __int16 v14; // [rsp+80h] [rbp+18h] BYREF
  __int16 v15; // [rsp+88h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 4,
         60,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x3CuLL, 0LL);
  v4 = *(_BYTE *)(a1 + 44);
  if ( (unsigned __int8)(v4 - 1) <= 1u )
  {
    if ( v4 == 2 )
    {
      PciReadDeviceConfig(a1, &v13, 0x3Eu, 2u);
      *(_WORD *)(a2 + 6) = v13 & 0x4C0 | *(_WORD *)(a2 + 6) & 0xFB3F;
    }
    v9 = *(_WORD *)(a2 + 6);
    v10 = *(_DWORD *)(a1 + 1440);
    v13 = v9;
    if ( (v10 & 0x1000000) != 0 )
      v13 = v9 & 0xFFFB;
    PciWriteDeviceConfig(a1, (__int64)&v13, 0x3Eu, 2);
    PciReadDeviceConfig(a1, &v13, 0x3Eu, 2u);
    if ( (*(_BYTE *)(a2 + 6) & 4) != 0 && (*(_DWORD *)(a1 + 1440) & 0x1000400) == 0LL && (v13 & 4) == 0 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 28) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
        2u,
        6u,
        0xBu,
        (__int64)&WPP_0d77df66ebb32cc93409f3f114902e5a_Traceguids,
        v11,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
      return 3221225628LL;
    }
    PciWriteDeviceConfig(a1, a1 + 24, 0x18u, 1);
    PciWriteDeviceConfig(a1, a2 + 8, 0x19u, 1);
    PciWriteDeviceConfig(a1, a2 + 9, 0x1Au, 1);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 2,
         12,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0xCuLL, 0LL);
  if ( (*(_BYTE *)(a1 + 1424) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, &v14, 0xCu, 1u);
    if ( v14 == *(unsigned __int8 *)(a2 + 2) && v14 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v12) = *(_DWORD *)(a1 + 28) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
        5u,
        6u,
        0xCu,
        (__int64)&WPP_0d77df66ebb32cc93409f3f114902e5a_Traceguids,
        v12,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1424), 0xFFFFFFFFFFFFFFFEuLL);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 3,
         13,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0xDuLL, 0LL);
  if ( *(_BYTE *)(a1 + 55) )
    PciProgramHtMsiMapCapability(a1);
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  v15 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         v6,
         v5,
         &v15,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
  {
    ExpressRestorePortRegisters(v7);
  }
  else if ( *(_QWORD *)(a1 + 128) )
  {
    ExpressCompatibilityRestorePortRegisters();
  }
  return 0LL;
}
