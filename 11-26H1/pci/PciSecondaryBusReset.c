/*
 * XREFs of PciSecondaryBusReset @ 0x14007D2F0
 * Callers:
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciBridgeAssertSecondaryReset @ 0x140021014 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x140021098 (PciBridgeDeassertSecondaryReset.c)
 *     WPP_RECORDER_SF_DDDi @ 0x14002C0B4 (WPP_RECORDER_SF_DDDi.c)
 *     WPP_RECORDER_SF_DDDiD @ 0x1400313EC (WPP_RECORDER_SF_DDDiD.c)
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140032820 (ExpressBridgeSaveRestoreConfigurationForReset.c)
 *     PciIsSecondaryBusResetSupported @ 0x14007CD28 (PciIsSecondaryBusResetSupported.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciSecondaryBusReset(__int64 a1)
{
  __int64 v1; // r15
  int v3; // edi
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rax
  int v7; // edx
  int IsSecondaryBusResetSupported; // r14d
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  char v12; // r12
  __int64 *v13; // r13
  int v14; // edi
  __int64 v15; // rsi
  int v16; // ebx
  __int64 v17; // rax
  int v18; // edi
  __int64 v19; // rsi
  int v20; // ebx
  __int64 v21; // rax
  int v22; // esi
  __int64 v23; // rdi
  __int64 v24; // rdx
  char Args[8]; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+38h] [rbp-40h]
  __int64 v30; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v30 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v3 = *(_DWORD *)(a1 + 36);
    v4 = *(_QWORD *)(v1 + 1248);
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
    v6 = KeQueryInterruptTimePrecise(&v30);
    WPP_RECORDER_SF_DDDi(
      v4,
      4u,
      1u,
      0x30u,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      v5,
      v3 & 0x1F,
      (unsigned __int8)v3 >> 5,
      v6);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin Secondary Bus Reset (SBR)", 32);
  IsSecondaryBusResetSupported = PciIsSecondaryBusResetSupported(a1);
  if ( IsSecondaryBusResetSupported >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v1 + 1248), v7, 1, 50, (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
    }
    v9 = *(_QWORD *)(v1 + 176);
    v10 = 0LL;
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 1008);
      if ( v11 )
      {
        v10 = v11;
        if ( *(_DWORD *)v11 == 4 )
        {
          if ( _bittest64((const signed __int64 *)(**(_QWORD **)(v11 + 8) + 1112LL), 0x2Au) )
          {
            PciEtwLogWrite(
              0,
              5,
              (int *)a1,
              (unsigned __int64)L"SBR Hack: save parent bridge configuration before SBR",
              54);
            *(_DWORD *)(v10 + 2584) = 0;
            ExpressBridgeSaveRestoreConfigurationForReset(v10, 1);
          }
        }
      }
    }
    v12 = 0;
    if ( *(_DWORD *)(a1 + 1368) == 1 )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: put device to D3 before reset", 35);
      PciSetHardwarePowerStatePassive(a1, 4LL);
      v12 = 1;
    }
    v13 = *(__int64 **)(v1 + 176);
    PciBridgeAssertSecondaryReset(v13);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: asserted SBR bit", 22);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v14 = *(_DWORD *)(a1 + 36);
      v15 = *(_QWORD *)(v1 + 1248);
      v16 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
      v17 = KeQueryInterruptTimePrecise(&v30);
      LODWORD(v29) = (unsigned __int8)v14 >> 5;
      LODWORD(v28) = v14 & 0x1F;
      LODWORD(v27) = v16;
      WPP_RECORDER_SF_DDDi(
        v15,
        4u,
        1u,
        0x33u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v27,
        v28,
        v29,
        v17);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: begin wait after SBR bit asserted", 39);
    PciDevice_Delay(a1, 0LL);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: end wait after SBR bit asserted", 37);
    PciBridgeDeassertSecondaryReset(v13);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: unasserted SBR bit", 24);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v18 = *(_DWORD *)(a1 + 36);
      v19 = *(_QWORD *)(v1 + 1248);
      v20 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
      v21 = KeQueryInterruptTimePrecise(&v30);
      LODWORD(v29) = (unsigned __int8)v18 >> 5;
      LODWORD(v28) = v18 & 0x1F;
      LODWORD(v27) = v20;
      WPP_RECORDER_SF_DDDi(
        v19,
        4u,
        1u,
        0x34u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v27,
        v28,
        v29,
        v21);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: begin wait after SBR bit unasserted", 41);
    PciDevice_Delay(a1, 6LL);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: end wait after SBR bit unasserted", 39);
    if ( v10 && *(_DWORD *)v10 == 4 && _bittest64((const signed __int64 *)(**(_QWORD **)(v10 + 8) + 1112LL), 0x2Au) )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR Hack: restore parent bridge configuration before SBR", 57);
      ExpressBridgeSaveRestoreConfigurationForReset(v10, 0);
    }
    if ( v12 )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: put device to back to D0 after reset", 42);
      PciSetHardwarePowerStatePassive(a1, 1LL);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: begin wait after putting device to D0 post SBR", 52);
      PciDevice_Delay(a1, 3LL);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: end wait after after putting device to D0 post SBR", 56);
    }
    IsSecondaryBusResetSupported = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LODWORD(v28) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
      LODWORD(v27) = *(_DWORD *)(a1 + 36) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        1u,
        0x31u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v27,
        v28);
    }
    PciEtwLogWrite(
      2,
      5,
      (int *)a1,
      (unsigned __int64)L"SBR failed: SBR is not supported for a multi-function device unless the driver has ForceSBR flag set in its INF",
      112);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v22 = *(_DWORD *)(a1 + 36);
    v23 = *(_QWORD *)(v1 + 1248);
    KeQueryInterruptTimePrecise(&v30);
    WPP_RECORDER_SF_DDDiD(v23, v24, (unsigned __int8)v22 >> 5, 0x35u, *(int *)Args);
  }
  *(_DWORD *)Args = IsSecondaryBusResetSupported;
  PciEtwLogWriteEx(
    0,
    5u,
    (int *)a1,
    (const wchar_t *)L"End Secondary Bus Reset (SBR) with status 0x%x",
    *(_QWORD *)Args);
  return (unsigned int)IsSecondaryBusResetSupported;
}
