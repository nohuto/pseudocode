/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x140126170
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x140033D44 (NtfsDetermineTransactionType.c)
 *     TxfFsctlGetTransactedVersion @ 0x1400FED50 (TxfFsctlGetTransactedVersion.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsQueryInformationForCreate @ 0x1401ABCB0 (NtfsQueryInformationForCreate.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031F40 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpippppz_EtwWriteTransfer @ 0x1400543BC (McTemplateU0ppwwpippppz_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwddd_EtwWriteTransfer @ 0x14005454C (McTemplateU0ppwwpipwddd_EtwWriteTransfer.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x140122040 (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfSavepointProcessing @ 0x14018DA10 (TxfSavepointProcessing.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019115C (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  char v5; // r10
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rax
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // ebx
  __int64 v27; // rsi
  int v28; // r9d
  bool v29; // zf
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned __int16 v35; // ax
  __int64 v36; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int v37; // [rsp+D0h] [rbp+18h]
  char v38; // [rsp+D8h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v5 = a4;
  v36 = 0LL;
  v8 = *(_QWORD *)(a2 + 32);
  v9 = *(_QWORD *)(a2 + 24);
  a5 = v9;
  v10 = *(_QWORD *)(v8 + 80);
  if ( (*(_DWORD *)(v8 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
    return 0LL;
  if ( v10 && *(_QWORD *)(v10 + 8) && (*(_DWORD *)(v10 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 528) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v8 + 80) + 40LL));
    v11 = *(_QWORD *)(v8 + 80);
    v12 = *(_QWORD *)(v11 + 8);
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v8 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v8 + 80) + 40LL));
      goto LABEL_9;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v11 + 40));
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 528) + 64LL) + 136LL));
    v5 = v38;
    a3 = v37;
  }
  v14 = *(_DWORD *)(v8 + 4);
  if ( v14 >= 0 && ((v15 = *(_QWORD *)(v8 + 80)) == 0 || !*(_QWORD *)(v15 + 56))
    || *(_DWORD *)(v9 + 256) == 160 && v14 < 0 )
  {
    if ( !a3 || v14 < 0 )
    {
      v20 = *(_QWORD *)(v9 + 528);
      if ( !v20 )
        return 0LL;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v20 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(*(_QWORD *)(v9 + 528), a2, v8);
LABEL_9:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v9 + 528) + 64LL) + 136LL));
      return 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v16 = *(_QWORD *)(v9 + 192);
      v17 = *(_QWORD *)(v16 + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
        v18 = 0;
      McTemplateU0ppwwpipdwd_EtwWriteTransfer(
        *(unsigned __int16 *)(v8 + 16) >> 1,
        &txftrans_c1121,
        KeGetCurrentThread(),
        v16,
        *(unsigned __int16 *)(v16 + 7872) >> 1,
        *(_QWORD *)(v16 + 7880),
        v18 >> 1,
        v17 + 32,
        *(_QWORD *)(v9 + 184),
        *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
        v9,
        *(_DWORD *)(v9 + 256),
        *(unsigned __int16 *)(v8 + 16) >> 1,
        *(_QWORD *)(v8 + 24),
        *(_DWORD *)(v8 + 4));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v19 = 3212402;
    goto LABEL_113;
  }
  v21 = *(_QWORD *)(v8 + 80);
  if ( !v21 || (v22 = *(_QWORD *)(v21 + 56)) == 0 || (v23 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 320LL)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v35 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 248LL) + 6LL);
      if ( v35 > 0x40u || (v35 & 1) != 0 )
        v35 = 0;
      McTemplateU0ppwwpippppz_EtwWriteTransfer(*(_QWORD *)(v9 + 184), v35 >> 1, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v19 = 3212487;
    goto LABEL_113;
  }
  v24 = 20LL;
  if ( !v5 )
    v24 = 16LL;
  v26 = TxfTransMgrSearchAddTrans(v23, 0LL, v22, v24, a1, &v36);
  if ( v26 && !a1 )
  {
    if ( !v36 )
      return v26;
LABEL_38:
    LOBYTE(v25) = 1;
    TxfDereferenceTransaction(&v36, v25);
    return v26;
  }
  v27 = v36;
  if ( v36 && *(_QWORD *)(v36 + 304) != *(_QWORD *)(*(_QWORD *)(v8 + 80) + 64LL) && (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
  {
    LOBYTE(v25) = 1;
    TxfDereferenceTransaction(&v36, v25);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190060, 0x310504u);
    return 3222863968LL;
  }
  if ( v26 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, v36, 0, 1);
    ExRaiseStatus(-1073741608);
  }
  if ( v26 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v36 + 24) + 80LL), 1u);
    if ( !v38 || (*(_DWORD *)(v36 + 436) & 1) == 0 )
    {
      LOBYTE(v28) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 1024, v36, v28, 1);
      ExRaiseStatus(-1073741608);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v36 + 24) + 80LL));
    v27 = v36;
  }
  if ( v38 )
  {
    v29 = v26 == 0;
    if ( (v26 & 0x80000000) != 0 )
      goto LABEL_70;
    if ( (*(_DWORD *)(v27 + 16) & 2) != 0 )
    {
      LOBYTE(v25) = 1;
      TxfDereferenceTransaction(&v36, v25);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x31055Fu);
      goto LABEL_57;
    }
  }
  v29 = v26 == 0;
  if ( (v26 & 0x80000000) == 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 && !*(_QWORD *)(v27 + 240) )
    {
      if ( !TmIsTransactionActive(*(PKTRANSACTION *)(v27 + 232)) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 24) + 80LL), 1u);
        v30 = *(_DWORD *)(v27 + 12) >> 1;
        if ( v30 )
        {
          *(_DWORD *)(v27 + 4) -= v30;
          *(_DWORD *)(v27 + 12) = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v27 + 24) + 80LL));
        if ( !v38 )
        {
          LOBYTE(v31) = 1;
          TxfDereferenceTransaction(&v36, v31);
          if ( !NtfsStatusDebugFlags )
          {
LABEL_57:
            v26 = -1072103421;
            goto LABEL_71;
          }
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310573u);
          v26 = -1072103421;
LABEL_71:
          if ( (*(_DWORD *)(a1 + 436) & 0x100) != 0 && v26 != -1072037844 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310588u);
            _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x80u);
            return 3222863875LL;
          }
          if ( v26 + 1072103422 <= 1 || v26 == -1072103419 || v26 == -1072103327 )
          {
            _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x80u);
            return v26;
          }
          return v26;
        }
      }
      v27 = v36;
    }
    v29 = v26 == 0;
  }
LABEL_70:
  if ( !v29 )
    goto LABEL_71;
  v32 = v37;
  if ( v37
    && (*(_WORD *)(v8 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 184) + 328LL) + 24LL) != v27 )
  {
    LOBYTE(v32) = 1;
    TxfDereferenceTransaction(&v36, v32);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpipwddd_EtwWriteTransfer(
        *(unsigned __int8 *)(a2 + 75),
        *(unsigned __int16 *)(v8 + 104),
        KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v19 = 3212754;
LABEL_113:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
    return 3221225506LL;
  }
  v33 = *(_QWORD *)(v8 + 80);
  v34 = *(_QWORD *)(v33 + 8);
  if ( !*(_WORD *)(v34 + 304) || (*(_DWORD *)(v34 + 8) & 0x2000) == 0 || !*(_DWORD *)(v33 + 36) )
  {
    if ( a1 )
      *(_QWORD *)(a1 + 400) = v27;
    v26 = TxfSavepointProcessing(
            a1,
            v27,
            *(_QWORD *)(v9 + 184),
            v9,
            *(_QWORD *)(v8 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v8 + 80) + 36LL) == 0,
            v32);
    if ( a1 )
      *(_QWORD *)(a1 + 400) = 0LL;
    if ( v26 )
      goto LABEL_38;
    *(_QWORD *)(a1 + 400) = v36;
    return v26;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x3105DFu);
  LOBYTE(v32) = 1;
  TxfDereferenceTransaction(&v36, v32);
  return 3222863907LL;
}
