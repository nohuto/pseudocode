/*
 * XREFs of PciFunctionLevelDeviceReset @ 0x14007C5FC
 * Callers:
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x14007C1E8 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     ExpressWaitForPendingTransactions @ 0x140004C04 (ExpressWaitForPendingTransactions.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciWaitOnDeviceCrs @ 0x14000CF48 (PciWaitOnDeviceCrs.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     WPP_RECORDER_SF_DDDi @ 0x14002C0B4 (WPP_RECORDER_SF_DDDi.c)
 *     WPP_RECORDER_SF_DDDiD @ 0x1400313EC (WPP_RECORDER_SF_DDDiD.c)
 *     PciAttemptFirmwareAssistFunctionLevelResetInPlace @ 0x14007BC00 (PciAttemptFirmwareAssistFunctionLevelResetInPlace.c)
 */

__int64 __fastcall PciFunctionLevelDeviceReset(__int64 a1)
{
  __int64 v1; // r12
  __int64 v2; // r13
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  int v6; // edi
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // rsi
  int v12; // ebx
  __int64 v13; // rax
  int v14; // edx
  unsigned int v15; // eax
  int *v16; // r8
  __int64 v17; // rdx
  int v18; // edx
  int v19; // edi
  __int64 v20; // rsi
  int v21; // ebx
  __int64 v22; // rax
  int v23; // r8d
  int v24; // esi
  __int64 v25; // rdi
  __int64 v26; // rdx
  char Args[8]; // [rsp+20h] [rbp-30h]
  char Argsa[8]; // [rsp+20h] [rbp-30h]
  __int64 v30; // [rsp+28h] [rbp-28h]
  int v31; // [rsp+28h] [rbp-28h]
  __int64 v32; // [rsp+30h] [rbp-20h]
  __int64 v33; // [rsp+38h] [rbp-18h]
  __int16 v34; // [rsp+90h] [rbp+40h] BYREF
  int v35; // [rsp+98h] [rbp+48h] BYREF
  __int16 v36; // [rsp+9Ch] [rbp+4Ch] BYREF
  __int64 v37; // [rsp+A0h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v2 = *(_QWORD *)(a1 + 144);
  v34 = 0;
  v37 = 0LL;
  v4 = -1073741823;
  v35 = 0;
  v36 = 0;
  v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v6 = *(_DWORD *)(a1 + 36);
    v7 = *(_QWORD *)(v2 + 1248);
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
    v9 = KeQueryInterruptTimePrecise(&v37);
    v31 = v8;
    v5 = 1;
    WPP_RECORDER_SF_DDDi(
      v7,
      4u,
      1u,
      0x25u,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      v31,
      v6 & 0x1F,
      (unsigned __int8)v6 >> 5,
      v9);
  }
  PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"Begin Function Level Reset (FLR)", 33);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait for pending transactions", 41);
    ExpressWaitForPendingTransactions(v1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v10 = *(_DWORD *)(a1 + 36);
      v11 = *(_QWORD *)(v2 + 1248);
      v12 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
      v13 = KeQueryInterruptTimePrecise(&v37);
      LODWORD(v33) = (unsigned __int8)v10 >> 5;
      LODWORD(v32) = v10 & 0x1F;
      LODWORD(v30) = v12;
      WPP_RECORDER_SF_DDDi(
        v11,
        4u,
        1u,
        0x26u,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        v30,
        v32,
        v33,
        v13);
    }
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: end wait for pending transactions", 39);
    if ( *(__int64 *)(a1 + 1744) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(v14) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1248), v14, 1, 39, (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
      }
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin firmware assisted FLR (_RST)", 40);
      v15 = PciAttemptFirmwareAssistFunctionLevelResetInPlace(a1);
      v4 = v15;
      v16 = (int *)a1;
      if ( v15 != -1073741637 )
      {
LABEL_14:
        *(_DWORD *)Argsa = v15;
        PciEtwLogWriteEx(
          2,
          5u,
          v16,
          (const wchar_t *)L"FLR failed: firmware assisted FLR (_RST) failed with status 0x%x",
          *(_QWORD *)Argsa);
        goto LABEL_47;
      }
      PciEtwLogWrite(
        1,
        5,
        (int *)a1,
        (unsigned __int64)L"FLR: firmware assisted FLR is not supported, fallback to regular FLR",
        69);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_21;
      if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(v14) = 3;
        WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1248), v14, 1, 40, (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1248), v14, 1, 41, (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
    }
LABEL_21:
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin PCI Express FLR", 27);
    v34 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(
      *(_QWORD *)(v1 + 8),
      (unsigned __int8 *)&v34,
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 64LL) + 8,
      2u);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait after FLR", 26);
    v17 = 2LL;
LABEL_46:
    PciDevice_Delay(a1, v17);
    PciWaitOnDeviceCrs(a1, 1);
    PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: end wait after FLR", 24);
    v4 = 0;
    goto LABEL_47;
  }
  if ( *(_BYTE *)(a1 + 59) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v35, *(unsigned __int8 *)(a1 + 59), 6u);
    if ( (v35 & 0x1000000) != 0 )
    {
      if ( (v35 & 0x2000000) != 0 )
      {
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait for pending transactions", 41);
        do
        {
          if ( (v36 & 0x100) == 0 )
            break;
          PciDevice_Delay(a1, 5LL);
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v36 + 1, *(unsigned __int8 *)(a1 + 59) + 5, 1u);
          ++v5;
        }
        while ( v5 < 0xA );
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: end wait for pending transactions", 39);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v19 = *(_DWORD *)(a1 + 36);
          v20 = *(_QWORD *)(v2 + 1248);
          v21 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
          v22 = KeQueryInterruptTimePrecise(&v37);
          LODWORD(v33) = (unsigned __int8)v19 >> 5;
          LODWORD(v32) = v19 & 0x1F;
          LODWORD(v30) = v21;
          WPP_RECORDER_SF_DDDi(
            v20,
            4u,
            1u,
            0x2Au,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
            v30,
            v32,
            v33,
            v22);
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
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LODWORD(v33) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
          LODWORD(v32) = *(_DWORD *)(a1 + 36) & 0x1F;
          LODWORD(v30) = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL);
          WPP_RECORDER_SF_DDD(
            *(_QWORD *)(v2 + 1248),
            4u,
            1u,
            0x2Bu,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
            v30,
            v32,
            v33);
        }
      }
      if ( *(__int64 *)(a1 + 1744) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v18) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(v2 + 1248),
            v18,
            1,
            44,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin firmware assisted FLR (_RST)", 40);
        v15 = PciAttemptFirmwareAssistFunctionLevelResetInPlace(a1);
        v4 = v15;
        v16 = (int *)a1;
        if ( v15 != -1073741637 )
          goto LABEL_14;
        PciEtwLogWrite(
          1,
          5,
          (int *)a1,
          (unsigned __int64)L"FLR: firmware assisted FLR is not supported, fallback to regular FLR",
          69);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_45;
        if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v18) = 3;
          WPP_RECORDER_SF_(
            *(_QWORD *)(v2 + 1248),
            v18,
            1,
            45,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(v18) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1248), v18, 1, 46, (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
      }
LABEL_45:
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin PCI Conventional FLR", 32);
      v23 = *(unsigned __int8 *)(a1 + 59);
      LOBYTE(v36) = v36 | 1;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v36, v23 + 4, 1u);
      PciEtwLogWrite(0, 5, (int *)a1, (unsigned __int64)L"FLR: begin wait after FLR", 26);
      v17 = 0LL;
      goto LABEL_46;
    }
  }
LABEL_47:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v24 = *(_DWORD *)(a1 + 36);
    v25 = *(_QWORD *)(v2 + 1248);
    KeQueryInterruptTimePrecise(&v37);
    WPP_RECORDER_SF_DDDiD(v25, v26, (unsigned __int8)v24 >> 5, 0x2Fu, *(int *)Args);
  }
  *(_DWORD *)Args = v4;
  PciEtwLogWriteEx(
    0,
    5u,
    (int *)a1,
    (const wchar_t *)L"Finish Function Level Reset (FLR) with status 0x%x",
    *(_QWORD *)Args);
  return v4;
}
