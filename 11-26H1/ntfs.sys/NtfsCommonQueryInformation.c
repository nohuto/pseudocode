/*
 * XREFs of NtfsCommonQueryInformation
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     _local_unwind_0
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillNetworkOpenInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsGetSfioReservation
 *     NtfsPurgeFileRecordCache
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryAttributeTagInfo
 *     NtfsQueryBasicInfo
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryEaInfo
 *     NtfsQueryLinksInfo
 *     NtfsQueryNameInfo
 *     NtfsQueryStandardInfo
 *     NtfsQueryStatBasicInfo
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 *     NtfsQueryStreamsInfo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceForDefaultReader
 *     TxfDereferenceTxfVscb
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, _IRP *a2)
{
  int v4; // r12d
  int SfioReservation; // edi
  char v6; // dl
  char v7; // r8
  unsigned __int64 Options; // r15
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rbx
  __int64 FsContext2; // r14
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
  _FILE_OBJECT *v34; // r11
  __int64 v35; // rcx
  BOOL v36; // eax
  _QWORD *v37; // r10
  __int16 v38; // cx
  __int64 v39; // rcx
  char v40; // r9
  _FILE_OBJECT *v41; // rdx
  int NameInfo; // eax
  _IRP *v43; // r15
  __int64 v44; // r15
  int v45; // edx
  __int64 v46; // rcx
  LARGE_INTEGER *v47; // r15
  LARGE_INTEGER *v48; // rdi
  _QWORD *v49; // rdx
  _QWORD *v50; // rdx
  __int64 v51; // rcx
  _IO_STACK_LOCATION *v52; // rcx
  UCHAR MajorFunction; // al
  char RequestorMode; // al
  _DWORD *v55; // rdx
  int v56; // edx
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
  ULONG v69; // edx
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
  _QWORD *v92; // rdx
  _QWORD *v93; // rdx
  __int64 v94; // rax
  volatile signed __int32 *v95; // rbx
  __int64 v96; // rax
  __int64 v97; // r8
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
  char v114; // [rsp+81h] [rbp-117h]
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
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+100h] [rbp-98h]
  __int64 v130; // [rsp+108h] [rbp-90h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+110h] [rbp-88h] BYREF
  __int64 *v132; // [rsp+130h] [rbp-68h]
  __int128 v133; // [rsp+140h] [rbp-58h]
  __int128 v134; // [rsp+150h] [rbp-48h]
  __int64 v136; // [rsp+1B0h] [rbp+18h] BYREF
  int v137; // [rsp+1B8h] [rbp+20h]

  v132 = &v100;
  v4 = 0;
  SfioReservation = 0;
  v6 = 0;
  v113 = 0;
  v117 = 0;
  v7 = 0;
  v114 = 0;
  v123 = 0;
  v125 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v116 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LODWORD(v136) = CurrentStackLocation->Parameters.Read.Length;
  Options = (int)CurrentStackLocation->Parameters.Create.Options;
  v119[0] = a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  *(_QWORD *)v122 = FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v130 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v12 = *(_QWORD *)(FsContext + 192);
    v121 = v12;
    v128 = v12;
    v126 = FsContext2;
    v13 = *(_QWORD **)(FsContext + 184);
    v124 = v13;
    v127 = v13;
    v14 = *(_DWORD *)(v12 + 4);
    if ( (v14 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v14 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v15 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v15 = 5;
    }
  }
  else
  {
    v12 = 0LL;
    v121 = 0LL;
    v128 = 0LL;
    FsContext2 = 0LL;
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
      {
        goto LABEL_269;
      }
      v88 = 984821;
      goto LABEL_271;
    }
  }
  else
  {
    v16 = *(_DWORD *)(FsContext2 + 4);
    if ( (v16 & 8) != 0 || (*(_DWORD *)(FsContext2 + 8) & 0x20) != 0 )
    {
      if ( (v16 & 8) != 0 && (_DWORD)Options == 21 && !*(_QWORD *)(FsContext2 + 72) )
      {
        SfioReservation = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF050Au);
        }
        goto LABEL_269;
      }
      if ( (unsigned int)Options <= 0x30 )
      {
        v74 = 0x1000000040200LL;
        if ( _bittest64(&v74, Options) )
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
              v86 = *(unsigned __int16 *)(FsContext + 264) >> 1;
              v87 = *(unsigned __int16 *)(v121 + 7872) >> 1;
              LODWORD(v111) = v16;
              v110 = *(_QWORD *)(FsContext + 272);
              LODWORD(v109) = v86;
              LODWORD(v108) = *(_DWORD *)(FsContext + 256);
              v107 = FsContext;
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
                FsContext,
                v108,
                v109,
                v110,
                v111);
            }
            SfioReservation = -1073741790;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0535u);
            }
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
              {
                break;
              }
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
            {
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
            }
            goto LABEL_20;
          }
          while ( 1 )
          {
            v80 = *(_DWORD *)(a1 + 296);
            if ( !v80 )
            {
              break;
            }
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
          {
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901607LL);
          }
          goto LABEL_237;
        }
      }
    }
  }
  if ( !FsContext2 || (_DWORD)Options == 48 || v13[41] && (_DWORD)Options == 46 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
    {
      v17 = *(_DWORD *)(a1 + 12) & 1;
      v18 = (v17 != 0 ? 4 : 0) != 0 || v17 != 0;
      while ( 1 )
      {
        v19 = *(_DWORD *)(a1 + 296);
        if ( !v19 )
        {
          break;
        }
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
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
      }
LABEL_20:
      v6 = 0;
      v7 = 0;
      v117 = 1;
      goto LABEL_21;
    }
    NtfsPurgeFileRecordCache(a1);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v73 = v121;
    if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v121 + 2160), *(_BYTE *)(a1 + 12) & 1) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901607LL);
    }
LABEL_237:
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v73 + 2160)) == 1 )
    {
      *(_QWORD *)(v73 + 2264) = UnbiasedInterruptTime;
      *(_QWORD *)(v73 + 2272) = KeQueryUnbiasedInterruptTime();
    }
    goto LABEL_20;
  }
LABEL_21:
  v22 = (unsigned int)(Options - 18);
  if ( (unsigned int)v22 <= 0x3B && (v23 = 0x814001000010401LL, _bittest64(&v23, v22)) || (_DWORD)Options == 5 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(FsContext + 16) )
      {
        v30 = 0;
        if ( *(_WORD *)FsContext == 1794 )
        {
          v31 = FsContext;
          UnbiasedInterruptTime = FsContext;
        }
        else
        {
          v31 = *(_QWORD *)(FsContext + 184);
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
            {
              break;
            }
            v32 = UnbiasedInterruptTime;
          }
          else
          {
            v72 = v30 == 0;
            v32 = UnbiasedInterruptTime;
            if ( !v72 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(UnbiasedInterruptTime + 112));
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v32 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v30 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v32 + 112), 1u);
          v31 = UnbiasedInterruptTime;
        }
        while ( v30 );
        v114 = 1;
        if ( (_DWORD)Options != 54 )
        {
          FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
          *(_QWORD *)(a1 + 64) = FsContext;
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v124, FsContext, 0);
      v6 = 1;
      v113 = 1;
      v7 = v114;
    }
  }
  if ( !v7 && *(_QWORD *)(FsContext + 16) )
  {
    NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
    v114 = 1;
    if ( (_DWORD)Options != 54 )
    {
      FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
      if ( a1 )
      {
        *(_QWORD *)(a1 + 64) = FsContext;
      }
    }
    v6 = v113;
  }
  v24 = (unsigned int)(Options - 9);
  if ( (unsigned int)v24 > 0x3A || (v25 = 0x400008000000201LL, !_bittest64(&v25, v24)) )
  {
    if ( v6 )
    {
      goto LABEL_35;
    }
    NtfsAcquireSharedFcb((GUID *)a1, (__int64)v124, FsContext, 0);
    goto LABEL_34;
  }
  if ( !v6 )
  {
    NtfsAcquireExclusiveFcb(a1, (__int64)v124, FsContext, 8);
LABEL_34:
    v113 = 1;
  }
LABEL_35:
  if ( FsContext2 )
  {
    if ( (*(_DWORD *)(FsContext2 + 4) & 0x8000) != 0 )
    {
      v28 = v124[41];
      if ( v28 )
      {
        if ( (*(_DWORD *)(v28 + 4) & 0x200000) != 0
          || (v29 = *(_QWORD *)(FsContext + 528)) != 0 && (*(_DWORD *)(v29 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF05D0u);
          }
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984528LL);
        }
      }
    }
  }
  v26 = *(_DWORD *)(FsContext + 512);
  if ( (v26 & 0x10000) != 0 || (v27 = v121, (*(_DWORD *)(v121 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF05DDu);
    }
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984541LL);
  }
  if ( (v26 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF05E5u);
    }
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984549LL);
  }
  if ( FsContext2 )
  {
    if ( *(int *)(FsContext2 + 4) >= 0 )
    {
      v33 = TxfSetupTransactionContextFromCcb(a1, *(PFILE_OBJECT *)v122, 0, 0, 0LL);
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
      v35 = *(_QWORD *)(FsContext2 + 80);
      v36 = v35 && (*(_DWORD *)(v35 + 4) & 2) != 0 && *(_DWORD *)(v35 + 36);
      v123 = v36;
      v125 = v36;
      v27 = v121;
    }
    v34 = *(_FILE_OBJECT **)v122;
  }
  else
  {
    v34 = *(_FILE_OBJECT **)v122;
    if ( *(_QWORD *)(*(_QWORD *)v122 + 40LL) != *(_QWORD *)(FsContext + 288) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF05FDu);
      }
      ExRaiseStatus(STATUS_TRANSACTION_NOT_ACTIVE);
    }
  }
  if ( FsContext2 )
  {
    if ( (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)Options > 0x3B || (v46 = 0x8410004004442F0LL, !_bittest64(&v46, Options)) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0616u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0617u);
        }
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
    if ( (v38 & 2) != 0 && v124[17] != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
    {
      v124[17] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v118 = 0;
    }
    if ( (v38 & 4) != 0 && v37[18] != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
    {
      v37[18] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v118 = 0;
    }
    if ( (v38 & 1) != 0
      && ((dword_140099CC4 & 1) == 0 || (v38 & 6) != 0 || (*((_DWORD *)v37 + 1) & 0x10) != 0)
      && v37[24] != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
    {
      v37[24] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v118 = 0;
    }
  }
  v39 = v37[13];
  if ( (*(_WORD *)(v39 + 4) & 7) != 0 )
  {
    _InterlockedAnd16((volatile signed __int16 *)(v39 + 4), 0xFFF8u);
  }
  switch ( (_DWORD)Options )
  {
    case 9:
      v40 = 0;
LABEL_97:
      v103 = FsContext2;
      v102 = (__int64)&v136;
      Timeout = (PLARGE_INTEGER)v119[0];
      v41 = v34;
      goto LABEL_98;
    case 0x12:
LABEL_114:
      LODWORD(v136) = v136 - 12;
      v47 = (LARGE_INTEGER *)v119[0];
      NtfsQueryBasicInfo((__int64)v34, FsContext, (__int64)v119[0], &v136, FsContext2);
      v48 = *(LARGE_INTEGER **)v122;
      NtfsQueryStandardInfo(a1, *(__int64 *)v122, FsContext, (__int64)&v47[5], &v136, FsContext2);
      v47[8].QuadPart = 0LL;
      LODWORD(v136) = v136 - 8;
      v47[8] = *(LARGE_INTEGER *)(*(_QWORD *)(FsContext + 184) + 8LL);
      NtfsQueryEaInfo(a1, FsContext, (unsigned int *)&v47[9], &v136);
      v47[10].QuadPart = 0LL;
      LODWORD(v136) = v136 - 8;
      v47[10] = v48[13];
      v103 = FsContext2;
      v102 = (__int64)&v136;
      Timeout = v47 + 12;
      v40 = 0;
      v41 = (_FILE_OBJECT *)v48;
LABEL_98:
      NameInfo = NtfsQueryNameInfo(a1, v41, FsContext, v40, (__int64)Timeout, (int *)v102, v103);
LABEL_99:
      v115 = NameInfo;
      SfioReservation = NameInfo;
      goto LABEL_100;
    case 0x30:
      v40 = 1;
      goto LABEL_97;
  }
  switch ( (int)Options )
  {
    case 4:
      NtfsQueryBasicInfo((__int64)v34, FsContext, (__int64)v119[0], &v136, FsContext2);
      goto LABEL_100;
    case 5:
      NtfsQueryStandardInfo(a1, (__int64)v34, FsContext, (__int64)v119[0], &v136, FsContext2);
      goto LABEL_100;
    case 6:
      v49 = v119[0];
      *(_QWORD *)v119[0] = 0LL;
      LODWORD(v136) = v136 - 8;
      *v49 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL);
      goto LABEL_100;
    case 7:
      NtfsQueryEaInfo(a1, FsContext, (unsigned int *)v119[0], &v136);
      goto LABEL_100;
    case 14:
      v57 = (LARGE_INTEGER *)v119[0];
      *(_QWORD *)v119[0] = 0LL;
      LODWORD(v136) = v136 - 8;
      *v57 = v34->CurrentByteOffset;
      goto LABEL_100;
    case 21:
      NameInfo = NtfsQueryAlternateNameInfo(a1, FsContext, FsContext2, (__int64)v119[0], (unsigned int *)&v136);
      goto LABEL_99;
    case 22:
      NameInfo = NtfsQueryStreamsInfo(a1, (__int64)v37, (__int64)v119[0], (unsigned int *)&v136);
      goto LABEL_99;
    case 28:
      NameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v34, FsContext2, FsContext, (__int64)v119[0], &v136);
      goto LABEL_99;
    case 34:
      if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 && *(_DWORD *)(FsContext + 256) != 160 )
      {
        NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
        v34 = *(_FILE_OBJECT **)v122;
      }
      LODWORD(v136) = v136 - 56;
      NtfsFillNetworkOpenInfo(a1, 0LL, (__int64)v34, (__int64)v119[0], FsContext, FsContext2);
      goto LABEL_100;
    case 35:
      NtfsQueryAttributeTagInfo(a1, (__int64)v34, FsContext, FsContext2, (int *)v119[0], &v136);
      goto LABEL_100;
    case 44:
      if ( v137 == 2 )
      {
        v43 = a2;
        SfioReservation = NtfsGetSfioReservation(a1, a2, v34, v27, (__int64)v119[0], &v136);
        v115 = SfioReservation;
        goto LABEL_101;
      }
      SfioReservation = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0692u);
      }
LABEL_126:
      v115 = -1073741811;
      goto LABEL_100;
    case 46:
      v43 = a2;
      SfioReservation = NtfsQueryLinksInfo(a1, a2, (__int64)v37, (unsigned int *)&v136, FsContext2);
      v115 = SfioReservation;
      goto LABEL_101;
    case 54:
      LODWORD(v136) = v136 - 12;
      if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 && *(_DWORD *)(FsContext + 256) != 160 )
      {
        NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
        v34 = *(_FILE_OBJECT **)v122;
      }
      NtfsFillStandardLinkInfo(a1, (__int64)v34, (__int64)v119[0], FsContext, FsContext2);
      goto LABEL_100;
    case 59:
      LODWORD(v136) = v136 - 24;
      v50 = v119[0];
      *(_QWORD *)v119[0] = *(_QWORD *)(*(_QWORD *)(FsContext + 192) + 440LL);
      v50[2] = 0LL;
      v51 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL);
      v50[1] = v51;
      if ( *(int *)(FsContext + 200) < 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
        {
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v51,
            &EFS_OFFLOADING_INITIATE,
            v27,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
      {
        McTemplateK0ixqzr2_EtwWriteTransfer(
          v51,
          &EFS_LEGACY_INITIATE,
          v27,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 96LL) + 440LL),
          *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL));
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
      {
        goto LABEL_167;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x44007Cu);
      v115 = -1073741789;
      goto LABEL_100;
    case 68:
      SeCaptureSubjectContext(&SubjectContext);
      v116 = 1;
      NtfsQueryStatInfo(a1, &SubjectContext, *(__int64 *)v122, FsContext, (_QWORD *)v119[0], &v136, FsContext2, 1);
      goto LABEL_100;
    case 70:
      SeCaptureSubjectContext(&SubjectContext);
      v116 = 1;
      NameInfo = NtfsQueryStatLxInfo(
                   a1,
                   &SubjectContext,
                   *(__int64 *)v122,
                   FsContext,
                   (_QWORD *)v119[0],
                   &v136,
                   FsContext2);
      goto LABEL_99;
    case 71:
      if ( (unsigned int)v136 >= 4 )
      {
        if ( a2 )
        {
          v52 = a2->Tail.Overlay.CurrentStackLocation;
          MajorFunction = v52->MajorFunction;
          if ( !v52->MajorFunction )
          {
            goto LABEL_142;
          }
          if ( MajorFunction == 13 )
          {
            if ( !a2->RequestorMode && v52->MinorFunction == 4 )
            {
              goto LABEL_145;
            }
            goto LABEL_173;
          }
          if ( MajorFunction != 6 )
          {
            if ( MajorFunction != 5 || v52->Parameters.Create.Options != 71 )
            {
LABEL_143:
              RequestorMode = a2->RequestorMode;
              goto LABEL_144;
            }
LABEL_142:
            if ( (v52->Flags & 1) != 0 )
            {
              goto LABEL_173;
            }
            goto LABEL_143;
          }
          v69 = v52->Parameters.Create.Options;
          if ( v69 != 10 )
          {
            v70 = v69 - 11;
            if ( (unsigned int)v70 > 0x3D || (v71 = 0x2040000000000001LL, !_bittest64(&v71, v70)) )
            {
              if ( v69 == 71 && (v52->Flags & 1) != 0 )
              {
                goto LABEL_173;
              }
              goto LABEL_143;
            }
          }
          RequestorMode = (v52->Flags & 1) == 0;
        }
        else
        {
          RequestorMode = ExGetPreviousMode();
        }
LABEL_144:
        if ( !RequestorMode )
        {
          goto LABEL_145;
        }
LABEL_173:
        if ( !FsContext2 || *(char *)(FsContext2 + 104) >= 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            if ( FsContext2 )
            {
              v60 = *(unsigned __int16 *)(FsContext2 + 104);
            }
            else
            {
              v60 = 0;
            }
            v61 = *(_QWORD *)(FsContext + 192);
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
            v65 = *(_QWORD **)(FsContext + 184);
            v66 = *(unsigned __int16 *)(FsContext + 264) >> 1;
            v67 = *(unsigned __int16 *)(v61 + 7872) >> 1;
            v112 = 0;
            LODWORD(v111) = v60;
            v110 = *(_QWORD *)(FsContext + 272);
            LODWORD(v109) = v66;
            LODWORD(v108) = *(_DWORD *)(FsContext + 256);
            v107 = FsContext;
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
          {
            goto LABEL_149;
          }
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0EC5u);
          v115 = -1073741790;
          goto LABEL_100;
        }
LABEL_145:
        v55 = v119[0];
        *(_DWORD *)v119[0] = 0;
        if ( (*(_WORD *)FsContext == 1795 || *(_WORD *)FsContext == 1796)
          && (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 16LL) & 0x400) != 0 )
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
      v43->IoStatus.Information = (unsigned int)(CurrentStackLocation->Parameters.Read.Length - v136);
      v44 = *(_QWORD *)(a1 + 144);
      if ( a1 != v44 && *(_BYTE *)(a1 + 32) == 3 )
      {
        v44 = a1;
      }
      v45 = *(_DWORD *)(v44 + 24);
      if ( v45 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v45, 0, 0, 0LL);
      }
      if ( SfioReservation < 0 && *(_DWORD *)(v44 + 28) )
      {
        NtfsRaiseStatusInternal(a1, SfioReservation, 0, 0, 0LL);
      }
      if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v56 = *(_DWORD *)(v44 + 24);
        if ( v56 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v56, 0, 0, 0LL);
        }
      }
      if ( v116 )
      {
        SeReleaseSubjectContext(&SubjectContext);
      }
      if ( v114 && *(_QWORD *)(FsContext + 16) )
      {
        if ( *(_WORD *)FsContext != 1794 )
        {
          FsContext = *(_QWORD *)(FsContext + 184);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(FsContext + 112));
      }
      if ( v123 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(FsContext2 + 80) + 40LL));
        v94 = *(_QWORD *)(FsContext2 + 80);
        v95 = *(volatile signed __int32 **)(v94 + 8);
        --*(_DWORD *)(v94 + 36);
        v96 = *(_QWORD *)(FsContext2 + 80);
        if ( !*(_DWORD *)(v96 + 36) )
        {
          *(_QWORD *)(v96 + 8) = 0LL;
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(FsContext2 + 80) + 40LL));
        TxfDereferenceTxfVscb(v95, 0, v97, 0);
      }
      if ( v113 )
      {
        NtfsReleaseFcbEx(a1, (__int64)v124, 0);
      }
      if ( v117 )
      {
        NtfsReleaseVcb(a1, v121);
      }
      if ( SfioReservation == -2147467259 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0x80004005, 0xF0731u);
      }
      if ( NtfsStatusDebugFlags )
      {
        v98 = SfioReservation < 0;
        if ( !SfioReservation )
        {
          goto LABEL_328;
        }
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
      LOBYTE(v4) = !v98;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, SfioReservation, a2 != 0LL, v4);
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
          {
            v58[1] = v37[5] << *(_BYTE *)(v37[12] + 488LL);
          }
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
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0F01u);
        }
      }
      else
      {
        v68 = v119[0];
        *(_DWORD *)v119[0] = 0;
        *v68 = *(unsigned __int8 *)(*(_QWORD *)(FsContext + 184) + 36LL);
        LODWORD(v136) = v136 - 4;
        SfioReservation = 0;
      }
      v115 = SfioReservation;
      goto LABEL_100;
    case 77:
      NameInfo = NtfsQueryStatBasicInfo(a1, (__int64)v34, FsContext, (_QWORD *)v119[0], &v136, FsContext2);
      goto LABEL_99;
    case 82:
      if ( (unsigned int)v136 >= 0x10 )
      {
        if ( FsContext2 && *(_BYTE *)(FsContext2 + 88) == 2 && (*(_WORD *)(FsContext + 460) & 0x80FF) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(FsContext + 192) + 720LL));
          v92 = v119[0];
          *(_QWORD *)v119[0] = *(_QWORD *)(FsContext + 576);
          if ( (*(_DWORD *)(FsContext + 512) & 0x2000) != 0 )
          {
            v92[1] = *(_QWORD *)(FsContext + 576);
          }
          else
          {
            v92[1] = 0LL;
          }
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(FsContext + 192) + 720LL));
        }
        else
        {
          v93 = v119[0];
          *(_QWORD *)v119[0] = 0LL;
          v93[1] = 0LL;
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
      {
        goto LABEL_126;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06ECu);
      v115 = -1073741811;
      goto LABEL_100;
  }
}
