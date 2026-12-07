/*
 * XREFs of PciFunctionLevelDeviceReset
 * Callers:
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     ExpressWaitForPendingTransactions
 *     PciAttemptFirmwareAssistFunctionLevelResetInPlace
 *     PciDevice_Delay
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciReadDeviceConfig
 *     PciWaitOnDeviceCrs
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDi
 *     WPP_RECORDER_SF_DDDiD
 */

__int64 __fastcall PciFunctionLevelDeviceReset(__int64 a1)
{
  __int64 v1; // r12
  __int64 v2; // r13
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  int v6; // edi
  void *v7; // rsi
  int v8; // ebx
  ULONG64 v9; // rax
  int v10; // edi
  void *v11; // rsi
  int v12; // ebx
  ULONG64 v13; // rax
  unsigned int v14; // eax
  int *v15; // r8
  unsigned int v16; // edx
  int v17; // edi
  void *v18; // rsi
  int v19; // ebx
  ULONG64 v20; // rax
  int v21; // r8d
  int v22; // esi
  void *v23; // rdi
  int v24; // ebx
  __int64 v25; // rdx
  LPGUID MessageGuid; // [rsp+20h] [rbp-30h]
  LPGUID MessageGuida; // [rsp+20h] [rbp-30h]
  __int64 v29; // [rsp+28h] [rbp-28h]
  char v30[4]; // [rsp+28h] [rbp-28h]
  __int64 v31; // [rsp+30h] [rbp-20h]
  __int64 v32; // [rsp+38h] [rbp-18h]
  __int16 v33; // [rsp+90h] [rbp+40h] BYREF
  int v34; // [rsp+98h] [rbp+48h] BYREF
  __int16 v35; // [rsp+9Ch] [rbp+4Ch] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+A0h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v2 = *(_QWORD *)(a1 + 144);
  v33 = 0;
  QpcTimeStamp = 0LL;
  v4 = -1073741823;
  v34 = 0;
  v35 = 0;
  v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v6 = *(_DWORD *)(a1 + 36);
    v7 = *(void **)(v2 + 1248);
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
    v9 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    *(_DWORD *)v30 = v8;
    v5 = 1;
    WPP_RECORDER_SF_DDDi(
      v7,
      4u,
      1u,
      0x25u,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)v30,
      v6 & 0x1F,
      (unsigned __int8)v6 >> 5,
      v9);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin Function Level Reset (FLR)", 33);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait for pending transactions", 41);
    ExpressWaitForPendingTransactions(v1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v10 = *(_DWORD *)(a1 + 36);
      v11 = *(void **)(v2 + 1248);
      v12 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
      v13 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      LODWORD(v32) = (unsigned __int8)v10 >> 5;
      LODWORD(v31) = v10 & 0x1F;
      LODWORD(v29) = v12;
      WPP_RECORDER_SF_DDDi(
        v11,
        4u,
        1u,
        0x26u,
        (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v29,
        v31,
        v32,
        v13);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: end wait for pending transactions", 39);
    if ( *(__int64 *)(a1 + 1744) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v2 + 1248), 4u, 1u, 0x27u, (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
      }
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin firmware assisted FLR (_RST)", 40);
      v14 = PciAttemptFirmwareAssistFunctionLevelResetInPlace(a1);
      v4 = v14;
      v15 = (int *)a1;
      if ( v14 != -1073741637 )
      {
LABEL_14:
        LODWORD(MessageGuida) = v14;
        PciEtwLogWriteEx(
          2,
          5,
          v15,
          (const wchar_t *)L"FLR failed: firmware assisted FLR (_RST) failed with status 0x%x",
          MessageGuida);
        goto LABEL_47;
      }
      PciEtwLogWrite(
        1,
        5,
        (int *)a1,
        (unsigned __int64)L"FLR: firmware assisted FLR is not supported, fallback to regular FLR",
        69);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_21;
      }
      if ( !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v2 + 1248), 3u, 1u, 0x28u, (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v2 + 1248), 4u, 1u, 0x29u, (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
    }
LABEL_21:
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin PCI Express FLR", 27);
    v33 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(
      *(_QWORD *)(v1 + 8),
      (unsigned __int8 *)&v33,
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 64LL) + 8,
      2u);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait after FLR", 26);
    v16 = 2;
LABEL_46:
    PciDevice_Delay(a1, v16);
    PciWaitOnDeviceCrs(a1, 1);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: end wait after FLR", 24);
    v4 = 0;
    goto LABEL_47;
  }
  if ( *(_BYTE *)(a1 + 59) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v34, *(unsigned __int8 *)(a1 + 59), 6u);
    if ( (v34 & 0x1000000) != 0 )
    {
      if ( (v34 & 0x2000000) != 0 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait for pending transactions", 41);
        do
        {
          if ( (v35 & 0x100) == 0 )
          {
            break;
          }
          PciDevice_Delay(a1, 5u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v35 + 1, *(unsigned __int8 *)(a1 + 59) + 5, 1u);
          ++v5;
        }
        while ( v5 < 0xA );
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: end wait for pending transactions", 39);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v17 = *(_DWORD *)(a1 + 36);
          v18 = *(void **)(v2 + 1248);
          v19 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
          v20 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
          LODWORD(v32) = (unsigned __int8)v17 >> 5;
          LODWORD(v31) = v17 & 0x1F;
          LODWORD(v29) = v19;
          WPP_RECORDER_SF_DDDi(
            v18,
            4u,
            1u,
            0x2Au,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
            v29,
            v31,
            v32,
            v20);
        }
      }
      else
      {
        PciEtwLogWrite(
          0,
          5,
          (int *)a1,
          (unsigned __int64)L"FLR: wait for pending transactions is not supported, go directly to FLR",
          72);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          LODWORD(v32) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
          LODWORD(v31) = *(_DWORD *)(a1 + 36) & 0x1F;
          LODWORD(v29) = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
          WPP_RECORDER_SF_DDD(
            *(PVOID *)(v2 + 1248),
            4u,
            1u,
            0x2Bu,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
            v29,
            v31,
            v32);
        }
      }
      if ( *(__int64 *)(a1 + 1744) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v2 + 1248),
            4u,
            1u,
            0x2Cu,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin firmware assisted FLR (_RST)", 40);
        v14 = PciAttemptFirmwareAssistFunctionLevelResetInPlace(a1);
        v4 = v14;
        v15 = (int *)a1;
        if ( v14 != -1073741637 )
        {
          goto LABEL_14;
        }
        PciEtwLogWrite(
          1,
          5,
          (int *)a1,
          (unsigned __int64)L"FLR: firmware assisted FLR is not supported, fallback to regular FLR",
          69);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_45;
        }
        if ( !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(v2 + 1248),
            3u,
            1u,
            0x2Du,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v2 + 1248), 4u, 1u, 0x2Eu, (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
      }
LABEL_45:
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin PCI Conventional FLR", 32);
      v21 = *(unsigned __int8 *)(a1 + 59);
      LOBYTE(v35) = v35 | 1;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v35, v21 + 4, 1u);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait after FLR", 26);
      v16 = 0;
      goto LABEL_46;
    }
  }
LABEL_47:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v22 = *(_DWORD *)(a1 + 36);
    v23 = *(void **)(v2 + 1248);
    v24 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
    KeQueryInterruptTimePrecise(&QpcTimeStamp);
    WPP_RECORDER_SF_DDDiD(v23, v25, (unsigned __int8)v22 >> 5, 0x2Fu, (int)MessageGuid, v24);
  }
  LODWORD(MessageGuid) = v4;
  PciEtwLogWriteEx(0, 5, (int *)a1, (const wchar_t *)L"Finish Function Level Reset (FLR) with status 0x%x", MessageGuid);
  return v4;
}
