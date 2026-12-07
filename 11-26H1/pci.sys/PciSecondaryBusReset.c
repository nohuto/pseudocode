/*
 * XREFs of PciSecondaryBusReset
 * Callers:
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     ExpressBridgeSaveRestoreConfigurationForReset
 *     PciBridgeAssertSecondaryReset
 *     PciBridgeDeassertSecondaryReset
 *     PciDevice_Delay
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciIsSecondaryBusResetSupported
 *     PciSetHardwarePowerStatePassive
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDDi
 *     WPP_RECORDER_SF_DDDiD
 */

__int64 __fastcall PciSecondaryBusReset(__int64 a1)
{
  __int64 v1; // r15
  int v3; // edi
  void *v4; // rsi
  int v5; // ebx
  ULONG64 v6; // rax
  int IsSecondaryBusResetSupported; // r14d
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rax
  char v11; // r12
  __int64 *v12; // r13
  int v13; // edi
  void *v14; // rsi
  int v15; // ebx
  ULONG64 v16; // rax
  int v17; // edi
  void *v18; // rsi
  int v19; // ebx
  ULONG64 v20; // rax
  int v21; // esi
  void *v22; // rdi
  int v23; // ebx
  __int64 v24; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+38h] [rbp-40h]
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  QpcTimeStamp = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v3 = *(_DWORD *)(a1 + 36);
    v4 = *(void **)(v1 + 1248);
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
    v6 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    WPP_RECORDER_SF_DDDi(
      v4,
      4u,
      1u,
      0x30u,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      v5,
      v3 & 0x1F,
      (unsigned __int8)v3 >> 5,
      v6);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin Secondary Bus Reset (SBR)", 32);
  IsSecondaryBusResetSupported = PciIsSecondaryBusResetSupported(a1);
  if ( IsSecondaryBusResetSupported >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v1 + 1248), 4u, 1u, 0x32u, (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
    }
    v8 = *(_QWORD *)(v1 + 176);
    v9 = 0LL;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v8 + 1008);
      if ( v10 )
      {
        v9 = v10;
        if ( *(_DWORD *)v10 == 4 )
        {
          if ( _bittest64((const signed __int64 *)(**(_QWORD **)(v10 + 8) + 1112LL), 0x2Au) )
          {
            PciEtwLogWrite(
              0,
              5,
              (int *)a1,
              (unsigned __int64)L"SBR Hack: save parent bridge configuration before SBR",
              54);
            *(_DWORD *)(v9 + 2584) = 0;
            ExpressBridgeSaveRestoreConfigurationForReset(v9, 1);
          }
        }
      }
    }
    v11 = 0;
    if ( *(_DWORD *)(a1 + 1368) == 1 )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: put device to D3 before reset", 35);
      PciSetHardwarePowerStatePassive(a1, 4);
      v11 = 1;
    }
    v12 = *(__int64 **)(v1 + 176);
    PciBridgeAssertSecondaryReset(v12);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: asserted SBR bit", 22);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v13 = *(_DWORD *)(a1 + 36);
      v14 = *(void **)(v1 + 1248);
      v15 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
      v16 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      LODWORD(v29) = (unsigned __int8)v13 >> 5;
      LODWORD(v28) = v13 & 0x1F;
      LODWORD(v27) = v15;
      WPP_RECORDER_SF_DDDi(
        v14,
        4u,
        1u,
        0x33u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v27,
        v28,
        v29,
        v16);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: begin wait after SBR bit asserted", 39);
    PciDevice_Delay(a1, 0);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: end wait after SBR bit asserted", 37);
    PciBridgeDeassertSecondaryReset(v12);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: unasserted SBR bit", 24);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v17 = *(_DWORD *)(a1 + 36);
      v18 = *(void **)(v1 + 1248);
      v19 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
      v20 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      LODWORD(v29) = (unsigned __int8)v17 >> 5;
      LODWORD(v28) = v17 & 0x1F;
      LODWORD(v27) = v19;
      WPP_RECORDER_SF_DDDi(
        v18,
        4u,
        1u,
        0x34u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v27,
        v28,
        v29,
        v20);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: begin wait after SBR bit unasserted", 41);
    PciDevice_Delay(a1, 6u);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: end wait after SBR bit unasserted", 39);
    if ( v9 && *(_DWORD *)v9 == 4 && _bittest64((const signed __int64 *)(**(_QWORD **)(v9 + 8) + 1112LL), 0x2Au) )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR Hack: restore parent bridge configuration before SBR", 57);
      ExpressBridgeSaveRestoreConfigurationForReset(v9, 0);
    }
    if ( v11 )
    {
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: put device to back to D0 after reset", 42);
      PciSetHardwarePowerStatePassive(a1, 1);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: begin wait after putting device to D0 post SBR", 52);
      PciDevice_Delay(a1, 3u);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"SBR: end wait after after putting device to D0 post SBR", 56);
    }
    IsSecondaryBusResetSupported = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LODWORD(v28) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
      LODWORD(v27) = *(_DWORD *)(a1 + 36) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        1u,
        0x31u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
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
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v21 = *(_DWORD *)(a1 + 36);
    v22 = *(void **)(v1 + 1248);
    v23 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
    KeQueryInterruptTimePrecise(&QpcTimeStamp);
    WPP_RECORDER_SF_DDDiD(v22, v24, (unsigned __int8)v21 >> 5, 0x35u, (int)MessageGuid, v23);
  }
  LODWORD(MessageGuid) = IsSecondaryBusResetSupported;
  PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"End Secondary Bus Reset (SBR) with status 0x%x", MessageGuid);
  return (unsigned int)IsSecondaryBusResetSupported;
}
