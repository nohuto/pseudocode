/*
 * XREFs of NtfsCommonQueryInformation @ 0x1C00D1120
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLockFsRtlHeader @ 0x1C001ADB0 (NtfsLockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001C288 (NtfsFillNetworkOpenInfo.c)
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00379EC (TxfDereferenceForDefaultReader.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsQueryNameInfo @ 0x1C00A3EA0 (NtfsQueryNameInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryStandardInfo @ 0x1C00E7278 (NtfsQueryStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00F6D6C (NtfsQueryBasicInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C00F759C (NtfsQueryStreamsInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00FA92C (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00FB3F4 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryEaInfo @ 0x1C00FB618 (NtfsQueryEaInfo.c)
 *     NtfsQueryIdInfo @ 0x1C0101364 (NtfsQueryIdInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0102140 (NtfsQueryCompressedFileSize.c)
 *     NtfsGetSfioReservation @ 0x1C01735B0 (NtfsGetSfioReservation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0173878 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0173B1C (NtfsQueryLinksInfo.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 *a2)
{
  NTSTATUS AlternateNameInfo; // r15d
  __int64 v5; // r13
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // eax
  int v13; // ecx
  __int64 v14; // r14
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edx
  BOOL v23; // eax
  __int64 v24; // r10
  __int64 v25; // r14
  __int64 v26; // r15
  __int64 v27; // rcx
  _QWORD *v28; // r14
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // ecx
  _QWORD *v35; // r14
  int v36; // r8d
  unsigned int v37; // eax
  void *v38; // rcx
  __int64 v39; // rax
  NTSTATUS v40; // ebx
  int v41; // edx
  NTSTATUS v42; // ebx
  bool v43; // sf
  int v44; // eax
  __int64 v46; // [rsp+0h] [rbp-D8h] BYREF
  char v47; // [rsp+40h] [rbp-98h]
  char v48; // [rsp+41h] [rbp-97h]
  char v49; // [rsp+42h] [rbp-96h]
  NTSTATUS Status; // [rsp+44h] [rbp-94h]
  __int64 v51; // [rsp+48h] [rbp-90h]
  __int64 v52; // [rsp+50h] [rbp-88h]
  __int64 v53; // [rsp+58h] [rbp-80h]
  __int64 v54; // [rsp+60h] [rbp-78h]
  __int64 v55; // [rsp+68h] [rbp-70h]
  __int64 v56; // [rsp+70h] [rbp-68h]
  __int64 v57; // [rsp+78h] [rbp-60h]
  __int64 v58; // [rsp+80h] [rbp-58h]
  BOOL v59; // [rsp+88h] [rbp-50h]
  __int64 *v60; // [rsp+90h] [rbp-48h]
  __int64 v61; // [rsp+E8h] [rbp+10h] BYREF
  int v62; // [rsp+F0h] [rbp+18h]
  int v63; // [rsp+F8h] [rbp+20h]

  v60 = &v46;
  AlternateNameInfo = 0;
  Status = 0;
  v47 = 0;
  v49 = 0;
  v48 = 0;
  v59 = 0;
  v5 = a2[23];
  v62 = *(_DWORD *)(v5 + 8);
  LODWORD(v61) = v62;
  v6 = *(int *)(v5 + 16);
  v51 = a2[3];
  v7 = *(_QWORD *)(v5 + 48);
  v57 = v7;
  v8 = *(_QWORD *)(v7 + 24);
  v58 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v53 = v9;
    v55 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v56 = v10;
    v11 = *(_QWORD *)(v8 + 168);
    v52 = v11;
    v54 = v11;
    v12 = *(_DWORD *)(v9 + 4);
    if ( (v12 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v13 = *(unsigned __int8 *)(v10 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v56 = 0LL;
    v13 = 1;
    v11 = v54;
    v52 = v54;
    v9 = v55;
    v53 = v55;
  }
  v63 = v13;
  if ( v13 == 2 )
    goto LABEL_17;
  v16 = v13 - 3;
  if ( !v16 )
    goto LABEL_17;
  v33 = v16 - 1;
  if ( !v33 )
  {
    AlternateNameInfo = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_86;
    v36 = 983997;
LABEL_109:
    NtfsStatusTraceAndDebugInternal(0LL, AlternateNameInfo, v36);
    goto LABEL_86;
  }
  v34 = v33 - 1;
  if ( !v34 )
    goto LABEL_19;
  if ( v34 != 1 )
  {
    AlternateNameInfo = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_86;
    v36 = 984412;
    goto LABEL_109;
  }
LABEL_17:
  v17 = *(_DWORD *)(v10 + 4);
  if ( (v17 & 8) != 0 || (*(_DWORD *)(v10 + 8) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 8) != 0 && (_DWORD)v6 == 21 && !*(_QWORD *)(v10 + 72) )
    {
      AlternateNameInfo = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_86;
      v36 = 984015;
      goto LABEL_109;
    }
    if ( (unsigned int)v6 > 0x30 )
      goto LABEL_19;
    v30 = 0x1000000040200LL;
    if ( !_bittest64(&v30, v6) )
      goto LABEL_19;
    if ( (v17 & 0x88) != 0x88 )
    {
      LOBYTE(v11) = 1;
      v31 = v9;
      v32 = a1;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
      {
        NtfsAcquireSharedVcb(a1, v9, 1);
LABEL_69:
        v49 = 1;
        goto LABEL_22;
      }
LABEL_123:
      NtfsAcquireExclusiveVcb(v32, v31, v11);
      goto LABEL_69;
    }
    AlternateNameInfo = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v36 = 984040;
      goto LABEL_109;
    }
LABEL_86:
    Status = AlternateNameInfo;
    v10 = v56;
    v8 = v58;
    v52 = v54;
    v53 = v55;
    goto LABEL_8;
  }
LABEL_19:
  if ( !v10 || (_DWORD)v6 == 48 || *(_QWORD *)(v11 + 296) && (_DWORD)v6 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    {
      while ( 1 )
      {
        v29 = *(_DWORD *)(a1 + 256);
        if ( !v29 )
          break;
        v37 = v29 - 1;
        *(_DWORD *)(a1 + 256) = v37;
        v38 = *(void **)(a1 + 16 * (v37 + 17LL));
        if ( v38 )
        {
          CcUnpinData(v38);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v53 + 2176), (*(_DWORD *)(a1 + 8) & 1) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
      }
      goto LABEL_69;
    }
    LOBYTE(v11) = 1;
    v31 = v9;
    v32 = a1;
    goto LABEL_123;
  }
LABEL_22:
  if ( (unsigned int)v6 <= 0x36 )
  {
    v18 = 0x40000410040020LL;
    if ( _bittest64(&v18, v6) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(v8 + 16) )
        {
          NtfsAcquirePagingResourceExclusive(0x40000410040020LL, v8, 1u);
          v48 = 1;
          if ( (_DWORD)v6 != 54 )
            NtfsLockFsRtlHeader(a1, v8);
        }
        NtfsAcquireExclusiveFcb(a1, v52, v8, 0);
        v47 = 1;
      }
    }
  }
  if ( !v48 && *(_QWORD *)(v8 + 16) )
  {
    v19 = *(_WORD *)v8 == 1794 ? v8 : *(_QWORD *)(v8 + 168);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 104), 1u);
    v48 = 1;
    if ( (_DWORD)v6 != 54 )
    {
      FsRtlAcquireEofLock(v8 + 104);
      if ( a1 )
        *(_QWORD *)(a1 + 56) = v8;
    }
  }
  if ( (unsigned int)v6 <= 0x30 && (v20 = 0x1000000040200LL, _bittest64(&v20, v6)) )
  {
    if ( v47 )
      goto LABEL_38;
    NtfsAcquireExclusiveFcb(a1, v52, v8, 8);
  }
  else
  {
    if ( v47 )
      goto LABEL_38;
    NtfsAcquireSharedFcb(a1, v52, v8, 0);
  }
  v47 = 1;
LABEL_38:
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
    {
      v27 = *(_QWORD *)(v52 + 296);
      if ( v27 )
      {
        if ( (*(_DWORD *)(v27 + 4) & 0x200000) != 0
          || (v39 = *(_QWORD *)(v8 + 512)) != 0 && (*(_DWORD *)(v39 + 24) & 6) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741533, 984191);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984191LL);
        }
      }
    }
  }
  LODWORD(v21) = *(_DWORD *)(v8 + 496);
  if ( (v21 & 0x10000) != 0 || (v22 = v53, (*(_DWORD *)(v53 + 4) & 1) == 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 984204);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984204LL);
  }
  if ( (v21 & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 984212);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984212LL);
  }
  if ( v10 )
  {
    if ( *(int *)(v10 + 4) >= 0 )
    {
      AlternateNameInfo = TxfSetupTransactionContextFromCcb(a1, v57, 0, 0);
      Status = AlternateNameInfo;
      if ( AlternateNameInfo )
      {
        v40 = Status;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, Status, 984224);
        ExRaiseStatus(v40);
      }
      v21 = *(_QWORD *)(v10 + 80);
      v23 = v21 && (*(_DWORD *)(v21 + 4) & 2) != 0 && *(_DWORD *)(v21 + 36);
      v59 = v23;
      v22 = v53;
    }
    v24 = v57;
  }
  else
  {
    v24 = v57;
    if ( *(_QWORD *)(v57 + 40) != *(_QWORD *)(v8 + 272) + 16LL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103421, 984236);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v10
    && (*(_DWORD *)(v10 + 4) & 0x2000) != 0
    && ((unsigned int)v6 > 0x3B || (v21 = 0x8410004004442F0LL, !_bittest64(&v21, v6))) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 984261);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 984262);
    local_unwind_0();
LABEL_152:
    AlternateNameInfo = NtfsQueryAlternateNameInfo(a1, (__int64)&v61);
    Status = AlternateNameInfo;
  }
  else if ( (_DWORD)v6 == 4 )
  {
    NtfsQueryBasicInfo(v24, v8, v51, (unsigned int)&v61, v10);
  }
  else
  {
    if ( (_DWORD)v6 != 9 )
    {
      switch ( (int)v6 )
      {
        case 5:
          NtfsQueryStandardInfo(a1, v24, v8, v51, (__int64)&v61, v10);
          goto LABEL_8;
        case 6:
          v28 = (_QWORD *)v51;
          *(_QWORD *)v51 = 0LL;
          LODWORD(v61) = v62 - 8;
          *v28 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
          goto LABEL_8;
        case 7:
          NtfsQueryEaInfo(a1, v8, v51, &v61);
          goto LABEL_8;
        case 14:
          v35 = (_QWORD *)v51;
          *(_QWORD *)v51 = 0LL;
          LODWORD(v61) = v62 - 8;
          *v35 = *(_QWORD *)(v24 + 104);
          goto LABEL_8;
        case 18:
          LODWORD(v61) = v62 - 12;
          v25 = v51;
          NtfsQueryBasicInfo(v24, v8, v51, (unsigned int)&v61, v10);
          v26 = v57;
          NtfsQueryStandardInfo(a1, v57, v8, v25 + 40, (__int64)&v61, v10);
          *(_QWORD *)(v25 + 64) = 0LL;
          LODWORD(v61) = v61 - 8;
          *(_QWORD *)(v25 + 64) = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 8LL);
          NtfsQueryEaInfo(a1, v8, v25 + 72, &v61);
          *(_QWORD *)(v25 + 80) = 0LL;
          LODWORD(v61) = v61 - 8;
          *(_QWORD *)(v25 + 80) = *(_QWORD *)(v26 + 104);
          AlternateNameInfo = NtfsQueryNameInfo(a1, v26, v8, 0, v25 + 96, (int *)&v61, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 21:
          goto LABEL_152;
        case 22:
          AlternateNameInfo = NtfsQueryStreamsInfo(a1, v52, (void *)v51);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 28:
          AlternateNameInfo = NtfsQueryCompressedFileSize(a1, v51, (__int64)&v61);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 34:
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
          {
            NtfsUpdateScbFromAttribute(a1, v8, 0LL);
            v24 = v57;
          }
          LODWORD(v61) = v62 - 56;
          NtfsFillNetworkOpenInfo(a1, 0LL, v24, (_QWORD *)v51, v8, v10);
          goto LABEL_8;
        case 35:
          NtfsQueryAttributeTagInfo(a1, v24, v8, v10, v51, (__int64)&v61);
          goto LABEL_8;
        case 44:
          if ( v63 == 2 )
          {
            AlternateNameInfo = NtfsGetSfioReservation(v21, (_DWORD)a2, v24, v22, v51, (__int64)&v61);
            Status = AlternateNameInfo;
          }
          else
          {
            AlternateNameInfo = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 984379);
            Status = -1073741811;
            v10 = v56;
            v8 = v58;
            v52 = v54;
            v53 = v55;
          }
          goto LABEL_8;
        case 46:
          AlternateNameInfo = NtfsQueryLinksInfo(a1, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 48:
          AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, 1, v51, (int *)&v61, v10);
          Status = AlternateNameInfo;
          goto LABEL_8;
        case 54:
          LODWORD(v61) = v62 - 12;
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 && *(_DWORD *)(v8 + 240) != 160 )
            NtfsUpdateScbFromAttribute(a1, v8, 0LL);
          NtfsFillStandardLinkInfo(a1, v10);
          goto LABEL_8;
        case 59:
          NtfsQueryIdInfo(v8, v51, &v61);
          goto LABEL_8;
        default:
          AlternateNameInfo = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_86;
          v36 = 984404;
          goto LABEL_109;
      }
    }
    AlternateNameInfo = NtfsQueryNameInfo(a1, v24, v8, 0, v51, (int *)&v61, v10);
    Status = AlternateNameInfo;
  }
LABEL_8:
  a2[7] = (unsigned int)(*(_DWORD *)(v5 + 8) - v61);
  v14 = *(_QWORD *)(a1 + 104);
  if ( a1 != v14 && *(_BYTE *)(a1 + 24) == 3 )
    v14 = a1;
  v15 = *(_DWORD *)(v14 + 16);
  if ( v15 < 0 )
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 0LL);
  if ( AlternateNameInfo < 0 && *(_DWORD *)(v14 + 20) )
    NtfsRaiseStatusInternal(a1, AlternateNameInfo, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v41 = *(_DWORD *)(v14 + 16);
    if ( v41 < 0 )
      NtfsRaiseStatusInternal(a1, v41, 0, 0, 0LL);
  }
  if ( v48 && *(_QWORD *)(v8 + 16) )
  {
    if ( *(_WORD *)v8 != 1794 )
      v8 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
  }
  if ( v59 )
    TxfDereferenceForDefaultReader(v10);
  if ( v47 )
    NtfsReleaseFcb(a1, v52);
  if ( v49 )
    ExReleaseResourceLite((PERESOURCE)(v53 + 2176));
  v42 = Status;
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_180;
  v43 = Status < 0;
  if ( Status )
  {
    NtfsStatusTraceAndDebugInternal(a1, Status, 984465);
LABEL_180:
    v43 = v42 < 0;
  }
  v44 = !v43;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v42, 1u, v44);
  return (unsigned int)v42;
}
