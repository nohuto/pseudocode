/*
 * XREFs of NtfsCommonQueryInformation @ 0x140124670
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14002F8AC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031F40 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     TxfDereferenceForDefaultReader @ 0x140035968 (TxfDereferenceForDefaultReader.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     NtfsQueryNameInfo @ 0x1401235B0 (NtfsQueryNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsQueryStandardInfo @ 0x140127C90 (NtfsQueryStandardInfo.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFillStandardLinkInfo @ 0x140161F40 (NtfsFillStandardLinkInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryAttributeTagInfo @ 0x1401A96E0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1401AC7E0 (NtfsQueryStatInfo.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401AD9A0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatBasicInfo @ 0x1401F8A04 (NtfsQueryStatBasicInfo.c)
 *     NtfsQueryBasicInfo @ 0x1401FA860 (NtfsQueryBasicInfo.c)
 *     NtfsQueryStreamsInfo @ 0x140209EF0 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryEaInfo @ 0x14020E370 (NtfsQueryEaInfo.c)
 *     NtfsQueryLinksInfo @ 0x14021F950 (NtfsQueryLinksInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x140227AE0 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryAlternateNameInfo @ 0x14022C5CC (NtfsQueryAlternateNameInfo.c)
 *     NtfsGetSfioReservation @ 0x1402895E8 (NtfsGetSfioReservation.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r12d
  int SfioReservation; // edi
  char v7; // dl
  unsigned __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r9
  _QWORD *v13; // r13
  int v14; // eax
  int v15; // ecx
  int v16; // r11d
  int v17; // edx
  BOOLEAN v18; // r13
  int v19; // eax
  unsigned int v20; // eax
  void *v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rax
  BOOLEAN v30; // r13
  ULONGLONG v31; // rdx
  ULONGLONG v32; // r13
  unsigned int v33; // eax
  LARGE_INTEGER *v34; // r11
  __int64 v35; // rcx
  BOOL v36; // eax
  _QWORD *v37; // r10
  __int16 v38; // cx
  __int64 v39; // rcx
  char v40; // r9
  LARGE_INTEGER *v41; // rdx
  int NameInfo; // eax
  __int64 v43; // r15
  __int64 v44; // r15
  __int64 v45; // rdx
  __int64 v46; // rcx
  LARGE_INTEGER *v47; // r15
  LARGE_INTEGER *v48; // rdi
  _QWORD *v49; // rdx
  _QWORD *v50; // rdx
  __int64 v51; // rcx
  char *v52; // rcx
  char v53; // al
  char PreviousMode; // al
  _DWORD *v55; // rdx
  __int64 v56; // rdx
  LARGE_INTEGER *v57; // rdx
  _QWORD *v58; // rdx
  _DWORD *v59; // rdx
  int v60; // r15d
  __int64 v61; // r9
  __int64 v62; // rdi
  unsigned int v63; // eax
  unsigned __int16 v64; // cx
  _QWORD *v65; // r11
  __int64 v66; // rcx
  int v67; // r10d
  _DWORD *v68; // rdx
  int v69; // edx
  unsigned __int64 v70; // rax
  __int64 v71; // r9
  bool v72; // zf
  __int64 v73; // r13
  __int64 v74; // r10
  int v75; // edx
  BOOLEAN v76; // r13
  int v77; // eax
  unsigned int v78; // eax
  void *v79; // rcx
  int v80; // eax
  unsigned int v81; // eax
  void *v82; // rcx
  __int64 v83; // r9
  unsigned int v84; // eax
  unsigned __int16 v85; // cx
  __int64 v86; // rcx
  int v87; // r8d
  unsigned int v88; // r8d
  int v89; // ecx
  int v90; // ecx
  int v91; // ecx
  __int64 v92; // rdx
  _QWORD *v93; // rdx
  _QWORD *v94; // rdx
  __int64 v95; // rax
  void *v96; // rbx
  __int64 v97; // rax
  bool v98; // sf
  __int64 v100; // [rsp+0h] [rbp-198h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-178h]
  __int64 v102; // [rsp+28h] [rbp-170h]
  __int64 v103; // [rsp+30h] [rbp-168h]
  char v104[8]; // [rsp+38h] [rbp-160h]
  _QWORD *v105; // [rsp+40h] [rbp-158h]
  __int64 v106; // [rsp+48h] [rbp-150h]
  __int64 v107; // [rsp+50h] [rbp-148h]
  __int64 v108; // [rsp+58h] [rbp-140h]
  __int64 v109; // [rsp+60h] [rbp-138h]
  __int64 v110; // [rsp+68h] [rbp-130h]
  __int64 v111; // [rsp+70h] [rbp-128h]
  int v112; // [rsp+78h] [rbp-120h]
  char v113; // [rsp+80h] [rbp-118h]
  unsigned __int8 v114; // [rsp+81h] [rbp-117h]
  int v115; // [rsp+84h] [rbp-114h]
  char v116; // [rsp+88h] [rbp-110h]
  char v117; // [rsp+89h] [rbp-10Fh]
  char v118; // [rsp+90h] [rbp-108h]
  void *v119[2]; // [rsp+A0h] [rbp-F8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+B0h] [rbp-E8h]
  __int64 v121; // [rsp+B8h] [rbp-E0h]
  int v122[4]; // [rsp+C0h] [rbp-D8h]
  BOOL v123; // [rsp+D0h] [rbp-C8h]
  _QWORD *v124; // [rsp+D8h] [rbp-C0h]
  BOOL v125; // [rsp+E0h] [rbp-B8h]
  __int64 v126; // [rsp+E8h] [rbp-B0h]
  _QWORD *v127; // [rsp+F0h] [rbp-A8h]
  __int64 v128; // [rsp+F8h] [rbp-A0h]
  __int64 v129; // [rsp+100h] [rbp-98h]
  __int64 v130; // [rsp+108h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+110h] [rbp-88h] BYREF
  __int64 *v132; // [rsp+130h] [rbp-68h]
  __int128 v133; // [rsp+140h] [rbp-58h]
  __int128 v134; // [rsp+150h] [rbp-48h]
  __int64 v136; // [rsp+1B0h] [rbp+18h] BYREF
  int v137; // [rsp+1B8h] [rbp+20h]

  v132 = &v100;
  v5 = 0;
  SfioReservation = 0;
  v7 = 0;
  v113 = 0;
  v117 = 0;
  LOBYTE(a3) = 0;
  v114 = 0;
  v123 = 0;
  v125 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v116 = 0;
  v129 = *(_QWORD *)(a2 + 184);
  LODWORD(v136) = *(_DWORD *)(v129 + 8);
  v8 = *(int *)(v129 + 16);
  v119[0] = *(void **)(a2 + 24);
  v9 = *(_QWORD *)(v129 + 48);
  *(_QWORD *)v122 = v9;
  v10 = *(_QWORD *)(v9 + 24);
  v130 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v10 + 192);
    v121 = v12;
    v128 = v12;
    v126 = v11;
    v13 = *(_QWORD **)(v10 + 184);
    v124 = v13;
    v127 = v13;
    v14 = *(_DWORD *)(v12 + 4);
    if ( (v14 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v11 )
      v15 = *(unsigned __int8 *)(v11 + 88);
    else
      v15 = 5;
  }
  else
  {
    v12 = 0LL;
    v121 = 0LL;
    v128 = 0LL;
    v11 = 0LL;
    v126 = 0LL;
    v13 = 0LL;
    v124 = 0LL;
    v127 = 0LL;
    v15 = 1;
  }
  v137 = v15;
  if ( v15 != 6 && (v89 = v15 - 2) != 0 && (v90 = v89 - 1) != 0 )
  {
    v91 = v90 - 1;
    if ( !v91 )
    {
      SfioReservation = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_269:
        v115 = SfioReservation;
        goto LABEL_100;
      }
      v88 = 984312;
LABEL_271:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v88);
      goto LABEL_269;
    }
    if ( v91 != 1 )
    {
      SfioReservation = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_269;
      v88 = 984821;
      goto LABEL_271;
    }
  }
  else
  {
    v16 = *(_DWORD *)(v11 + 4);
    if ( (v16 & 8) != 0 || (*(_DWORD *)(v11 + 8) & 0x20) != 0 )
    {
      if ( (v16 & 8) != 0 && (_DWORD)v8 == 21 && !*(_QWORD *)(v11 + 72) )
      {
        SfioReservation = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF050Au);
        goto LABEL_269;
      }
      if ( (unsigned int)v8 <= 0x30 )
      {
        v74 = 0x1000000040200LL;
        if ( _bittest64(&v74, v8) )
        {
          if ( (v16 & 8) != 0 && (v16 & 0x80u) != 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v83 = *(_QWORD *)(v12 + 248);
              v84 = *(unsigned __int16 *)(v83 + 6);
              if ( v84 > 0x40 || (v84 & 1) != 0 )
              {
                v85 = 0;
                v137 = 0;
                LOWORD(v84) = 0;
              }
              else
              {
                v85 = *(_WORD *)(v83 + 6);
                v137 = v85;
              }
              *(_QWORD *)v122 = v85;
              *(_QWORD *)&v122[2] = v83 + 32;
              v133 = *(_OWORD *)v122;
              v86 = *(unsigned __int16 *)(v10 + 264) >> 1;
              v87 = *(unsigned __int16 *)(v121 + 7872) >> 1;
              LODWORD(v111) = v16;
              v110 = *(_QWORD *)(v10 + 272);
              LODWORD(v109) = v86;
              LODWORD(v108) = *(_DWORD *)(v10 + 256);
              v107 = v10;
              v106 = v13[1];
              v105 = v13;
              *(_QWORD *)v104 = v83 + 32;
              LODWORD(v103) = (unsigned __int16)v84 >> 1;
              v102 = *(_QWORD *)(v121 + 7880);
              LODWORD(Timeout) = v87;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                v86,
                &fileinfo_c1315,
                KeGetCurrentThread(),
                v121,
                Timeout,
                v102,
                v103,
                v83 + 32,
                v13,
                v106,
                v10,
                v108,
                v109,
                v110,
                v111);
            }
            SfioReservation = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0535u);
            goto LABEL_269;
          }
          if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
          {
            v75 = *(_DWORD *)(a1 + 12) & 1;
            v76 = (v75 != 0 ? 4 : 0) != 0 || v75 != 0;
            while ( 1 )
            {
              v77 = *(_DWORD *)(a1 + 296);
              if ( !v77 )
                break;
              v78 = v77 - 1;
              *(_DWORD *)(a1 + 296) = v78;
              v79 = *(void **)(a1 + 16LL * v78 + 312);
              if ( v79 )
              {
                CcUnpinData(v79);
                *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
              }
            }
            if ( !ExAcquireResourceSharedLite((PERESOURCE)(v121 + 2160), v76) )
              NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
            goto LABEL_20;
          }
          while ( 1 )
          {
            v80 = *(_DWORD *)(a1 + 296);
            if ( !v80 )
              break;
            v81 = v80 - 1;
            *(_DWORD *)(a1 + 296) = v81;
            v82 = *(void **)(a1 + 16LL * v81 + 312);
            if ( v82 )
            {
              CcUnpinData(v82);
              *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
            }
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v73 = v121;
          if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v121 + 2160), *(_BYTE *)(a1 + 12) & 1) )
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901607LL);
          goto LABEL_237;
        }
      }
    }
  }
  if ( !v11 || (_DWORD)v8 == 48 || v13[41] && (_DWORD)v8 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
    {
      v17 = *(_DWORD *)(a1 + 12) & 1;
      v18 = (v17 != 0 ? 4 : 0) != 0 || v17 != 0;
      while ( 1 )
      {
        v19 = *(_DWORD *)(a1 + 296);
        if ( !v19 )
          break;
        v20 = v19 - 1;
        *(_DWORD *)(a1 + 296) = v20;
        v21 = *(void **)(a1 + 16LL * v20 + 312);
        if ( v21 )
        {
          CcUnpinData(v21);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v121 + 2160), v18) )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
LABEL_20:
      v7 = 0;
      LOBYTE(a3) = 0;
      v117 = 1;
      goto LABEL_21;
    }
    NtfsPurgeFileRecordCache(a1);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v73 = v121;
    if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v121 + 2160), *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901607LL);
LABEL_237:
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v73 + 2160)) == 1 )
    {
      *(_QWORD *)(v73 + 2264) = UnbiasedInterruptTime;
      *(_QWORD *)(v73 + 2272) = KeQueryUnbiasedInterruptTime();
    }
    goto LABEL_20;
  }
LABEL_21:
  v22 = (unsigned int)(v8 - 18);
  if ( (unsigned int)v22 <= 0x3B && (v23 = 0x814001000010401LL, _bittest64(&v23, v22)) || (_DWORD)v8 == 5 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v10 + 16) )
      {
        v30 = 0;
        if ( *(_WORD *)v10 == 1794 )
        {
          v31 = v10;
          UnbiasedInterruptTime = v10;
        }
        else
        {
          v31 = *(_QWORD *)(v10 + 184);
          UnbiasedInterruptTime = v31;
        }
        do
        {
          if ( (*(_DWORD *)(v31 + 16) & 0x200) == 0
            || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
            || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v31 + 96) + 2160LL)) )
          {
            if ( v30 )
              break;
            v32 = UnbiasedInterruptTime;
          }
          else
          {
            v72 = v30 == 0;
            v32 = UnbiasedInterruptTime;
            if ( !v72 )
              ExReleaseResourceLite(*(PERESOURCE *)(UnbiasedInterruptTime + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v32 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v30 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v32 + 112), 1u);
          v31 = UnbiasedInterruptTime;
        }
        while ( v30 );
        v114 = 1;
        if ( (_DWORD)v8 != 54 )
        {
          FsRtlAcquireEofLock(v10 + 120, v10 + 160);
          *(_QWORD *)(a1 + 64) = v10;
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v124, v10, 0);
      v7 = 1;
      v113 = 1;
      a3 = v114;
    }
  }
  if ( !(_BYTE)a3 && *(_QWORD *)(v10 + 16) )
  {
    LOBYTE(a3) = 1;
    NtfsAcquirePagingShared(a1, v10, a3, 0LL);
    v114 = 1;
    if ( (_DWORD)v8 != 54 )
    {
      FsRtlAcquireEofLock(v10 + 120, v10 + 160);
      if ( a1 )
        *(_QWORD *)(a1 + 64) = v10;
    }
    v7 = v113;
  }
  v24 = (unsigned int)(v8 - 9);
  if ( (unsigned int)v24 > 0x3A || (v25 = 0x400008000000201LL, !_bittest64(&v25, v24)) )
  {
    if ( v7 )
      goto LABEL_35;
    NtfsAcquireSharedFcb(a1, (__int64)v124, v10, 0);
    goto LABEL_34;
  }
  if ( !v7 )
  {
    NtfsAcquireExclusiveFcb(a1, (__int64)v124, v10, 8);
LABEL_34:
    v113 = 1;
  }
LABEL_35:
  if ( v11 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
    {
      v28 = v124[41];
      if ( v28 )
      {
        if ( (*(_DWORD *)(v28 + 4) & 0x200000) != 0
          || (v29 = *(_QWORD *)(v10 + 528)) != 0 && (*(_DWORD *)(v29 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF05D0u);
          NtfsRaiseStatusInternal(a1, 3221225763LL, 0LL, 0LL, 984528LL);
        }
      }
    }
  }
  v26 = *(_DWORD *)(v10 + 512);
  if ( (v26 & 0x10000) != 0 || (v27 = v121, (*(_DWORD *)(v121 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF05DDu);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 984541LL);
  }
  if ( (v26 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF05E5u);
    NtfsRaiseStatusInternal(a1, 3221225480LL, 0LL, 0LL, 984549LL);
  }
  if ( v11 )
  {
    if ( *(int *)(v11 + 4) >= 0 )
    {
      v33 = TxfSetupTransactionContextFromCcb(a1, v122[0], 0, 0, 0LL);
      SfioReservation = v33;
      v115 = v33;
      if ( v33 )
      {
        if ( NtfsStatusDebugFlags
          && (((v33 - 294) & 0xFFFFFFFA) != 0 || v33 == 295)
          && v33 < 0xFFFFFFED
          && v33 != -1073741608
          && v33 != -1073741802
          && v33 != -1073741807
          && v33 + 2147483643 > 1
          && v33 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v33, 0xF05F1u);
        }
        ExRaiseStatus(SfioReservation);
      }
      v35 = *(_QWORD *)(v11 + 80);
      v36 = v35 && (*(_DWORD *)(v35 + 4) & 2) != 0 && *(_DWORD *)(v35 + 36);
      v123 = v36;
      v125 = v36;
      v27 = v121;
    }
    v34 = *(LARGE_INTEGER **)v122;
  }
  else
  {
    v34 = *(LARGE_INTEGER **)v122;
    if ( *(_QWORD *)(*(_QWORD *)v122 + 40LL) != *(_QWORD *)(v10 + 288) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF05FDu);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v11 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)v8 > 0x3B || (v46 = 0x8410004004442F0LL, !_bittest64(&v46, v8)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0616u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0617u);
        local_unwind_0((__int64)v132, (__int64)&loc_1401260E3);
        goto LABEL_114;
      }
    }
  }
  v118 = 0;
  v37 = v124;
  v38 = *(_WORD *)(v124[13] + 4LL);
  if ( (v38 & 7) != 0 )
  {
    v92 = MEMORY[0xFFFFF78000000014];
    if ( (v38 & 2) != 0 && v124[17] != MEMORY[0xFFFFF78000000014] )
    {
      v124[17] = MEMORY[0xFFFFF78000000014];
      v118 = 0;
    }
    if ( (v38 & 4) != 0 && v37[18] != v92 )
    {
      v37[18] = v92;
      v118 = 0;
    }
    if ( (v38 & 1) != 0
      && ((dword_140099CC4 & 1) == 0 || (v38 & 6) != 0 || (*((_DWORD *)v37 + 1) & 0x10) != 0)
      && v37[24] != v92 )
    {
      v37[24] = v92;
      v118 = 0;
    }
  }
  v39 = v37[13];
  if ( (*(_WORD *)(v39 + 4) & 7) != 0 )
    _InterlockedAnd16((volatile signed __int16 *)(v39 + 4), 0xFFF8u);
  switch ( (_DWORD)v8 )
  {
    case 9:
      v40 = 0;
LABEL_97:
      v103 = v11;
      v102 = (__int64)&v136;
      Timeout = (PLARGE_INTEGER)v119[0];
      v41 = v34;
      goto LABEL_98;
    case 0x12:
LABEL_114:
      LODWORD(v136) = v136 - 12;
      v47 = (LARGE_INTEGER *)v119[0];
      NtfsQueryBasicInfo((_DWORD)v34, v10, v119[0], (unsigned int)&v136, v11);
      v48 = *(LARGE_INTEGER **)v122;
      NtfsQueryStandardInfo(a1, v122[0], v10, (_DWORD)v47 + 40, (__int64)&v136, v11);
      v47[8].QuadPart = 0LL;
      LODWORD(v136) = v136 - 8;
      v47[8] = *(LARGE_INTEGER *)(*(_QWORD *)(v10 + 184) + 8LL);
      NtfsQueryEaInfo(a1, v10, &v47[9], &v136);
      v47[10].QuadPart = 0LL;
      LODWORD(v136) = v136 - 8;
      v47[10] = v48[13];
      v103 = v11;
      v102 = (__int64)&v136;
      Timeout = v47 + 12;
      v40 = 0;
      v41 = v48;
LABEL_98:
      NameInfo = NtfsQueryNameInfo(a1, v41, v10, v40, (__int64)Timeout, (int *)v102, v103);
LABEL_99:
      v115 = NameInfo;
      SfioReservation = NameInfo;
      goto LABEL_100;
    case 0x30:
      v40 = 1;
      goto LABEL_97;
  }
  switch ( (int)v8 )
  {
    case 4:
      NtfsQueryBasicInfo((_DWORD)v34, v10, v119[0], (unsigned int)&v136, v11);
      goto LABEL_100;
    case 5:
      NtfsQueryStandardInfo(a1, (_DWORD)v34, v10, v119[0], (__int64)&v136, v11);
      goto LABEL_100;
    case 6:
      v49 = v119[0];
      *(_QWORD *)v119[0] = 0LL;
      LODWORD(v136) = v136 - 8;
      *v49 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL);
      goto LABEL_100;
    case 7:
      NtfsQueryEaInfo(a1, v10, v119[0], &v136);
      goto LABEL_100;
    case 14:
      v57 = (LARGE_INTEGER *)v119[0];
      *(_QWORD *)v119[0] = 0LL;
      LODWORD(v136) = v136 - 8;
      *v57 = v34[13];
      goto LABEL_100;
    case 21:
      NameInfo = NtfsQueryAlternateNameInfo(a1, v10, v11, v119[0], (__int64)&v136);
      goto LABEL_99;
    case 22:
      NameInfo = NtfsQueryStreamsInfo(a1, v37, v119[0], &v136);
      goto LABEL_99;
    case 28:
      NameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v119[0], (__int64)&v136);
      goto LABEL_99;
    case 34:
      if ( (*(_DWORD *)(v10 + 200) & 0x20) == 0 && *(_DWORD *)(v10 + 256) != 160 )
      {
        NtfsUpdateScbFromAttribute(a1, v10, 0LL, v12);
        LODWORD(v34) = v122[0];
      }
      LODWORD(v136) = v136 - 56;
      NtfsFillNetworkOpenInfo(a1, 0, (_DWORD)v34, v119[0], v10, v11);
      goto LABEL_100;
    case 35:
      NtfsQueryAttributeTagInfo(a1, (_DWORD)v34, v10, v11, (__int64)v119[0], (__int64)&v136);
      goto LABEL_100;
    case 44:
      if ( v137 == 2 )
      {
        v43 = a2;
        SfioReservation = NtfsGetSfioReservation(a1, a2, (_DWORD)v34, v27, (__int64)v119[0], (__int64)&v136);
        v115 = SfioReservation;
        goto LABEL_101;
      }
      SfioReservation = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0692u);
LABEL_126:
      v115 = -1073741811;
      goto LABEL_100;
    case 46:
      v43 = a2;
      SfioReservation = NtfsQueryLinksInfo(a1, a2, (_DWORD)v37, (unsigned int)&v136, v11);
      v115 = SfioReservation;
      goto LABEL_101;
    case 54:
      LODWORD(v136) = v136 - 12;
      if ( (*(_DWORD *)(v10 + 200) & 0x20) == 0 && *(_DWORD *)(v10 + 256) != 160 )
        NtfsUpdateScbFromAttribute(a1, v10, 0LL, v12);
      NtfsFillStandardLinkInfo(a1, v11);
      goto LABEL_100;
    case 59:
      LODWORD(v136) = v136 - 24;
      v50 = v119[0];
      *(_QWORD *)v119[0] = *(_QWORD *)(*(_QWORD *)(v10 + 192) + 440LL);
      v50[2] = 0LL;
      v51 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL);
      v50[1] = v51;
      if ( *(int *)(v10 + 200) < 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v51,
            &EFS_OFFLOADING_INITIATE,
            v27,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL));
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
      {
        McTemplateK0ixqzr2_EtwWriteTransfer(
          v51,
          &EFS_LEGACY_INITIATE,
          v27,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 96LL) + 440LL),
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL));
      }
      goto LABEL_100;
    case 67:
      if ( (unsigned int)v136 >= 8 )
      {
        v59 = v119[0];
        *(_DWORD *)v119[0] = *((unsigned __int8 *)v37 + 232);
        v59[1] = *((_DWORD *)v37 + 59);
        LODWORD(v136) = v136 - 8;
        SfioReservation = 0;
LABEL_167:
        v115 = SfioReservation;
        goto LABEL_100;
      }
      SfioReservation = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_167;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x44007Cu);
      v115 = -1073741789;
      goto LABEL_100;
    case 68:
      SeCaptureSubjectContext(&SubjectContext);
      v116 = 1;
      NtfsQueryStatInfo(a1, (int)&SubjectContext, v122[0], v10, v119[0], (__int64)&v136, v11, 1);
      goto LABEL_100;
    case 70:
      SeCaptureSubjectContext(&SubjectContext);
      v116 = 1;
      NameInfo = NtfsQueryStatLxInfo(a1, (int)&SubjectContext, v122[0], v10, v119[0], (__int64)&v136, v11);
      goto LABEL_99;
    case 71:
      if ( (unsigned int)v136 >= 4 )
      {
        if ( a2 )
        {
          v52 = *(char **)(a2 + 184);
          v53 = *v52;
          if ( !*v52 )
            goto LABEL_142;
          if ( v53 == 13 )
          {
            if ( !*(_BYTE *)(a2 + 64) && v52[1] == 4 )
              goto LABEL_145;
            goto LABEL_173;
          }
          if ( v53 != 6 )
          {
            if ( v53 != 5 || *((_DWORD *)v52 + 4) != 71 )
            {
LABEL_143:
              PreviousMode = *(_BYTE *)(a2 + 64);
              goto LABEL_144;
            }
LABEL_142:
            if ( (v52[2] & 1) != 0 )
              goto LABEL_173;
            goto LABEL_143;
          }
          v69 = *((_DWORD *)v52 + 4);
          if ( v69 != 10 )
          {
            v70 = (unsigned int)(v69 - 11);
            if ( (unsigned int)v70 > 0x3D || (v71 = 0x2040000000000001LL, !_bittest64(&v71, v70)) )
            {
              if ( v69 == 71 && (v52[2] & 1) != 0 )
                goto LABEL_173;
              goto LABEL_143;
            }
          }
          PreviousMode = (v52[2] & 1) == 0;
        }
        else
        {
          PreviousMode = ExGetPreviousMode();
        }
LABEL_144:
        if ( !PreviousMode )
          goto LABEL_145;
LABEL_173:
        if ( !v11 || *(char *)(v11 + 104) >= 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            if ( v11 )
              v60 = *(unsigned __int16 *)(v11 + 104);
            else
              v60 = 0;
            v61 = *(_QWORD *)(v10 + 192);
            v62 = *(_QWORD *)(v61 + 248);
            v63 = *(unsigned __int16 *)(v62 + 6);
            if ( v63 > 0x40 || (v63 & 1) != 0 )
            {
              v64 = 0;
              LODWORD(UnbiasedInterruptTime) = 0;
              LOWORD(v63) = 0;
            }
            else
            {
              v64 = *(_WORD *)(v62 + 6);
              LODWORD(UnbiasedInterruptTime) = v64;
            }
            v119[0] = (void *)v64;
            v119[1] = (void *)(v62 + 32);
            v134 = *(_OWORD *)v119;
            v65 = *(_QWORD **)(v10 + 184);
            v66 = *(unsigned __int16 *)(v10 + 264) >> 1;
            v67 = *(unsigned __int16 *)(v61 + 7872) >> 1;
            v112 = 0;
            LODWORD(v111) = v60;
            v110 = *(_QWORD *)(v10 + 272);
            LODWORD(v109) = v66;
            LODWORD(v108) = *(_DWORD *)(v10 + 256);
            v107 = v10;
            v106 = v65[1];
            v105 = v65;
            *(_QWORD *)v104 = v62 + 32;
            LODWORD(v103) = (unsigned __int16)v63 >> 1;
            v102 = *(_QWORD *)(v61 + 7880);
            LODWORD(Timeout) = v67;
            McTemplateU0ppwwpipdwdd_EtwWriteTransfer(v66, &fileinfo_c3763, KeGetCurrentThread());
          }
          SfioReservation = -1073741790;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_149;
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0EC5u);
          v115 = -1073741790;
          goto LABEL_100;
        }
LABEL_145:
        v55 = v119[0];
        *(_DWORD *)v119[0] = 0;
        if ( (*(_WORD *)v10 == 1795 || *(_WORD *)v10 == 1796)
          && (*(_DWORD *)(*(_QWORD *)(v10 + 184) + 16LL) & 0x400) != 0 )
        {
          *v55 = 1;
        }
        LODWORD(v136) = v136 - 4;
        SfioReservation = 0;
        goto LABEL_149;
      }
      SfioReservation = -1073741789;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_149:
        v115 = SfioReservation;
        goto LABEL_100;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0EAAu);
      v115 = -1073741789;
LABEL_100:
      v43 = a2;
LABEL_101:
      *(_QWORD *)(v43 + 56) = (unsigned int)(*(_DWORD *)(v129 + 8) - v136);
      v44 = *(_QWORD *)(a1 + 144);
      if ( a1 != v44 && *(_BYTE *)(a1 + 32) == 3 )
        v44 = a1;
      v45 = *(unsigned int *)(v44 + 24);
      if ( (int)v45 < 0 )
        NtfsRaiseStatusInternal(a1, v45, 0LL, 0LL, 0LL);
      if ( SfioReservation < 0 && *(_DWORD *)(v44 + 28) )
        NtfsRaiseStatusInternal(a1, (unsigned int)SfioReservation, 0LL, 0LL, 0LL);
      if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v56 = *(unsigned int *)(v44 + 24);
        if ( (int)v56 < 0 )
          NtfsRaiseStatusInternal(a1, v56, 0LL, 0LL, 0LL);
      }
      if ( v116 )
        SeReleaseSubjectContext(&SubjectContext);
      if ( v114 && *(_QWORD *)(v10 + 16) )
      {
        if ( *(_WORD *)v10 != 1794 )
          v10 = *(_QWORD *)(v10 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
      }
      if ( v123 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v11 + 80) + 40LL));
        v95 = *(_QWORD *)(v11 + 80);
        v96 = *(void **)(v95 + 8);
        --*(_DWORD *)(v95 + 36);
        v97 = *(_QWORD *)(v11 + 80);
        if ( !*(_DWORD *)(v97 + 36) )
          *(_QWORD *)(v97 + 8) = 0LL;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v11 + 80) + 40LL));
        TxfDereferenceTxfVscb(v96);
      }
      if ( v113 )
        NtfsReleaseFcbEx(a1, (__int64)v124, 0);
      if ( v117 )
        NtfsReleaseVcb(a1, v121);
      if ( SfioReservation == -2147467259 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0x80004005, 0xF0731u);
      if ( NtfsStatusDebugFlags )
      {
        v98 = SfioReservation < 0;
        if ( !SfioReservation )
          goto LABEL_328;
        if ( SfioReservation != 294
          && (unsigned int)(SfioReservation - 298) > 1
          && (unsigned int)SfioReservation < 0xFFFFFFED
          && SfioReservation != -1073741608
          && SfioReservation != -1073741802
          && SfioReservation != -1073741807
          && (unsigned int)(SfioReservation + 2147483643) > 1
          && SfioReservation != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, SfioReservation, 0xF0734u);
        }
      }
      v98 = SfioReservation < 0;
LABEL_328:
      LOBYTE(v5) = !v98;
      NtfsExtendedCompleteRequestInternal(a1, a2, SfioReservation, a2 != 0, v5);
      return (unsigned int)SfioReservation;
    case 74:
      if ( (unsigned int)v136 < 4 )
      {
        SfioReservation = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x450CD7u);
          v115 = -1073741789;
          goto LABEL_100;
        }
      }
      else
      {
        v58 = v119[0];
        if ( (unsigned int)v136 >= 0x10 )
        {
          *(_OWORD *)v119[0] = 0LL;
          *(_DWORD *)v58 = *((unsigned __int8 *)v37 + 38);
          if ( *((_BYTE *)v37 + 38) )
            v58[1] = v37[5] << *(_BYTE *)(v37[12] + 488LL);
          LODWORD(v136) = v136 - 16;
          SfioReservation = 0;
          v115 = 0;
          goto LABEL_100;
        }
        *(_DWORD *)v119[0] = 0;
        *(_DWORD *)v58 = *((unsigned __int8 *)v37 + 38);
        LODWORD(v136) = v136 - 4;
        SfioReservation = 0;
      }
      v115 = SfioReservation;
      goto LABEL_100;
    case 76:
      if ( (unsigned int)v136 < 4 )
      {
        SfioReservation = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0F01u);
      }
      else
      {
        v68 = v119[0];
        *(_DWORD *)v119[0] = 0;
        *v68 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 184) + 36LL);
        LODWORD(v136) = v136 - 4;
        SfioReservation = 0;
      }
      v115 = SfioReservation;
      goto LABEL_100;
    case 77:
      NameInfo = NtfsQueryStatBasicInfo(a1, v34, v10, v119[0], &v136, v11);
      goto LABEL_99;
    case 82:
      if ( (unsigned int)v136 >= 0x10 )
      {
        if ( v11 && *(_BYTE *)(v11 + 88) == 2 && (*(_WORD *)(v10 + 460) & 0x80FF) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v10 + 192) + 720LL));
          v93 = v119[0];
          *(_QWORD *)v119[0] = *(_QWORD *)(v10 + 576);
          if ( (*(_DWORD *)(v10 + 512) & 0x2000) != 0 )
            v93[1] = *(_QWORD *)(v10 + 576);
          else
            v93[1] = 0LL;
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v10 + 192) + 720LL));
        }
        else
        {
          v94 = v119[0];
          *(_QWORD *)v119[0] = 0LL;
          v94[1] = 0LL;
        }
        LODWORD(v136) = v136 - 16;
        SfioReservation = 0;
      }
      else
      {
        SfioReservation = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF1B9Fu);
          v115 = -1073741789;
          goto LABEL_100;
        }
      }
      v115 = SfioReservation;
      goto LABEL_100;
    default:
      SfioReservation = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_126;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06ECu);
      v115 = -1073741811;
      goto LABEL_100;
  }
}
