/*
 * XREFs of TxfSetupTransactionContextFromCcb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsDeleteReparsePoint
 *     NtfsDetermineTransactionType
 *     NtfsGetReparsePoint
 *     NtfsQueryDirectory
 *     NtfsQueryInformationForCreate
 *     NtfsQueryViewIndex
 *     NtfsSetReparsePointInternal
 *     NtfsZeroRangeInStream
 *     TxfFsctlGetTransactedVersion
 * Callees:
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpippppz_EtwWriteTransfer
 *     McTemplateU0ppwwpipwddd_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfPostTransactionRelatedWorkItem
 *     TxfReferenceTxfVscbForDefaultReader
 *     TxfSavepointProcessing
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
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
  _KTRANSACTION *v22; // r8
  __int64 v23; // rcx
  char v24; // r9
  unsigned int v25; // ebx
  LONGLONG v26; // rsi
  bool v27; // zf
  int v28; // eax
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int16 v32; // ax
  LONGLONG v33; // [rsp+C8h] [rbp+10h] BYREF
  int v34; // [rsp+D0h] [rbp+18h]
  char v35; // [rsp+D8h] [rbp+20h]

  v35 = a4;
  v34 = a3;
  v5 = a4;
  v33 = 0LL;
  v8 = *(_QWORD *)(a2 + 32);
  v9 = *(_QWORD *)(a2 + 24);
  a5 = v9;
  v10 = *(_QWORD *)(v8 + 80);
  if ( (*(_DWORD *)(v8 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    return 0LL;
  }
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
    v5 = v35;
    a3 = v34;
  }
  v14 = *(_DWORD *)(v8 + 4);
  if ( v14 >= 0 && ((v15 = *(_QWORD *)(v8 + 80)) == 0 || !*(_QWORD *)(v15 + 56))
    || *(_DWORD *)(v9 + 256) == 160 && v14 < 0 )
  {
    if ( !a3 || v14 < 0 )
    {
      v20 = *(_QWORD *)(v9 + 528);
      if ( !v20 )
      {
        return 0LL;
      }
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
      {
        v18 = 0;
      }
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
    {
      return 3221225506LL;
    }
    v19 = 3212402;
    goto LABEL_113;
  }
  v21 = *(_QWORD *)(v8 + 80);
  if ( !v21 || (v22 = *(_KTRANSACTION **)(v21 + 56)) == 0LL || (v23 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 320LL)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v32 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 248LL) + 6LL);
      if ( v32 > 0x40u || (v32 & 1) != 0 )
      {
        v32 = 0;
      }
      McTemplateU0ppwwpippppz_EtwWriteTransfer(*(_QWORD *)(v9 + 184), v32 >> 1, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v19 = 3212487;
    goto LABEL_113;
  }
  v24 = 20;
  if ( !v5 )
  {
    v24 = 16;
  }
  v25 = TxfTransMgrSearchAddTrans(v23, 0LL, v22, v24, a1, &v33);
  if ( v25 && !a1 )
  {
    if ( !v33 )
    {
      return v25;
    }
LABEL_38:
    TxfDereferenceTransaction(&v33, 1);
    return v25;
  }
  v26 = v33;
  if ( v33 && *(_QWORD *)(v33 + 304) != *(_QWORD *)(*(_QWORD *)(v8 + 80) + 64LL) && (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
  {
    TxfDereferenceTransaction(&v33, 1);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190060, 0x310504u);
    }
    return 3222863968LL;
  }
  if ( v25 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, v33, 0, 1);
    ExRaiseStatus(STATUS_CANT_WAIT);
  }
  if ( v25 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL), 1u);
    if ( !v35 || (*(_DWORD *)(v33 + 436) & 1) == 0 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 1024, v33, 1, 1);
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL));
    v26 = v33;
  }
  if ( v35 )
  {
    v27 = v25 == 0;
    if ( (v25 & 0x80000000) != 0 )
    {
      goto LABEL_70;
    }
    if ( (*(_DWORD *)(v26 + 16) & 2) != 0 )
    {
      TxfDereferenceTransaction(&v33, 1);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x31055Fu);
      }
      goto LABEL_57;
    }
  }
  v27 = v25 == 0;
  if ( (v25 & 0x80000000) == 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 && !*(_QWORD *)(v26 + 240) )
    {
      if ( !TmIsTransactionActive(*(PKTRANSACTION *)(v26 + 232)) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL), 1u);
        v28 = *(_DWORD *)(v26 + 12) >> 1;
        if ( v28 )
        {
          *(_DWORD *)(v26 + 4) -= v28;
          *(_DWORD *)(v26 + 12) = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
        if ( !v35 )
        {
          TxfDereferenceTransaction(&v33, 1);
          if ( !NtfsStatusDebugFlags )
          {
LABEL_57:
            v25 = -1072103421;
            goto LABEL_71;
          }
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310573u);
          v25 = -1072103421;
LABEL_71:
          if ( (*(_DWORD *)(a1 + 436) & 0x100) != 0 && v25 != -1072037844 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310588u);
            }
            _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x80u);
            return 3222863875LL;
          }
          if ( v25 + 1072103422 <= 1 || v25 == -1072103419 || v25 == -1072103327 )
          {
            _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x80u);
            return v25;
          }
          return v25;
        }
      }
      v26 = v33;
    }
    v27 = v25 == 0;
  }
LABEL_70:
  if ( !v27 )
  {
    goto LABEL_71;
  }
  v29 = v34;
  if ( v34
    && (*(_WORD *)(v8 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 184) + 328LL) + 24LL) != v26 )
  {
    TxfDereferenceTransaction(&v33, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpipwddd_EtwWriteTransfer(
        *(unsigned __int8 *)(a2 + 75),
        *(unsigned __int16 *)(v8 + 104),
        KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v19 = 3212754;
LABEL_113:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
    return 3221225506LL;
  }
  v30 = *(_QWORD *)(v8 + 80);
  v31 = *(_QWORD *)(v30 + 8);
  if ( !*(_WORD *)(v31 + 304) || (*(_DWORD *)(v31 + 8) & 0x2000) == 0 || !*(_DWORD *)(v30 + 36) )
  {
    if ( a1 )
    {
      *(_QWORD *)(a1 + 400) = v26;
    }
    v25 = TxfSavepointProcessing(
            a1,
            v26,
            *(_QWORD *)(v9 + 184),
            v9,
            *(_QWORD *)(v8 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v8 + 80) + 36LL) == 0,
            v29);
    if ( a1 )
    {
      *(_QWORD *)(a1 + 400) = 0LL;
    }
    if ( v25 )
    {
      goto LABEL_38;
    }
    *(_QWORD *)(a1 + 400) = v33;
    return v25;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x3105DFu);
  }
  TxfDereferenceTransaction(&v33, 1);
  return 3222863907LL;
}
