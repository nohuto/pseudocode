/*
 * XREFs of NtfsAccessCheck
 * Callers:
 *     NtfsCheckExistingFile
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsCreateNewFile
 *     NtfsGetReparsePointValue
 * Callees:
 *     __security_check_cookie
 *     NtfsAppendNameToParent
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAccessCheck
 *     TxfPostTransactionRelatedWorkItem
 *     TxfTransMgrSearchAddTrans
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        PIRP a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  unsigned int v11; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _ACCESS_STATE *AccessState; // rbx
  unsigned int v14; // r12d
  _IO_STACK_LOCATION *v15; // rcx
  UCHAR MajorFunction; // al
  char RequestorMode; // si
  char v18; // si
  __int64 v19; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  BOOLEAN v21; // r15
  bool v22; // zf
  char v23; // r15
  int v24; // ecx
  BOOLEAN v25; // al
  BOOLEAN AccessGranted; // r12
  PFILE_OBJECT FileObject; // rcx
  unsigned __int16 *p_Length; // rdx
  USHORT Length; // ax
  bool v30; // r12
  _FILE_OBJECT *RelatedFileObject; // r8
  int v32; // ecx
  int v33; // r8d
  _QWORD *v34; // rcx
  int v35; // eax
  __int64 v36; // rax
  _OWORD *v37; // rax
  PGENERIC_MAPPING v38; // rax
  char v39; // al
  int v40; // r10d
  __int64 v41; // r11
  unsigned int i; // edx
  _DWORD *v43; // rcx
  unsigned int v44; // r9d
  _DWORD *v45; // r8
  int v46; // eax
  int v47; // r9d
  __int64 v48; // rax
  _OWORD *v49; // rax
  PGENERIC_MAPPING v50; // rax
  char v51; // al
  _ERESOURCE *v52; // rcx
  int v53; // edx
  char v54; // al
  __int64 v55; // rax
  PGENERIC_MAPPING v56; // rax
  _DWORD *FsContext2; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  ULONG IsResourceAcquiredSharedLite; // eax
  USHORT v61; // cx
  __int64 v62; // rax
  __int64 v63; // rdx
  PCUNICODE_STRING v64; // rcx
  _KTRANSACTION *v65; // r8
  int v66; // eax
  unsigned int v67; // ecx
  _FILE_OBJECT *v68; // rdx
  const UNICODE_STRING *p_FileName; // rdx
  bool v70; // al
  void *v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  char *AuxData; // rax
  ULONG Options; // edx
  unsigned __int64 v77; // rax
  __int64 v78; // r8
  char AccessMode; // [rsp+80h] [rbp-1C8h]
  BOOLEAN v80; // [rsp+81h] [rbp-1C7h]
  BOOLEAN v81; // [rsp+83h] [rbp-1C5h]
  char v82; // [rsp+83h] [rbp-1C5h]
  char v83; // [rsp+83h] [rbp-1C5h]
  char v84; // [rsp+84h] [rbp-1C4h]
  char v85; // [rsp+85h] [rbp-1C3h]
  char v86; // [rsp+85h] [rbp-1C3h]
  char v87; // [rsp+86h] [rbp-1C2h]
  char v88; // [rsp+86h] [rbp-1C2h]
  bool v89; // [rsp+87h] [rbp-1C1h]
  char v90; // [rsp+88h] [rbp-1C0h]
  BOOLEAN StagingEnabled; // [rsp+8Ah] [rbp-1BEh] BYREF
  bool v92; // [rsp+8Bh] [rbp-1BDh]
  char v93; // [rsp+8Ch] [rbp-1BCh]
  char v94; // [rsp+8Dh] [rbp-1BBh]
  int v95; // [rsp+90h] [rbp-1B8h]
  unsigned int v96; // [rsp+94h] [rbp-1B4h] BYREF
  int v97; // [rsp+98h] [rbp-1B0h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 v99; // [rsp+A8h] [rbp-1A0h]
  __int64 v100; // [rsp+B0h] [rbp-198h] BYREF
  _QWORD *v101; // [rsp+B8h] [rbp-190h]
  __int64 v102; // [rsp+C0h] [rbp-188h] BYREF
  __int64 v103; // [rsp+C8h] [rbp-180h]
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-178h] BYREF
  char v105; // [rsp+E0h] [rbp-168h]
  BOOLEAN v106; // [rsp+E1h] [rbp-167h]
  bool v107; // [rsp+E2h] [rbp-166h]
  unsigned int v108; // [rsp+E4h] [rbp-164h]
  __int64 v109; // [rsp+E8h] [rbp-160h]
  int v110; // [rsp+F0h] [rbp-158h]
  unsigned int v111; // [rsp+F4h] [rbp-154h]
  int v112; // [rsp+F8h] [rbp-150h]
  PCUNICODE_STRING Source; // [rsp+100h] [rbp-148h]
  _OWORD *v114; // [rsp+108h] [rbp-140h]
  PCUNICODE_STRING SourceString; // [rsp+110h] [rbp-138h]
  PCUNICODE_STRING v116; // [rsp+118h] [rbp-130h]
  PVOID P[2]; // [rsp+120h] [rbp-128h] BYREF
  int v118; // [rsp+130h] [rbp-118h]
  _IO_STACK_LOCATION *v119; // [rsp+138h] [rbp-110h]
  _OWORD *v120; // [rsp+140h] [rbp-108h]
  _DWORD v121[2]; // [rsp+148h] [rbp-100h]
  int v122; // [rsp+150h] [rbp-F8h]
  _DWORD v123[3]; // [rsp+154h] [rbp-F4h]
  __int64 v124; // [rsp+160h] [rbp-E8h]
  __int64 v125; // [rsp+168h] [rbp-E0h]
  _ACCESS_STATE *v126; // [rsp+170h] [rbp-D8h]
  const UNICODE_STRING *v127; // [rsp+178h] [rbp-D0h]
  _OWORD v128[8]; // [rsp+180h] [rbp-C8h] BYREF

  v101 = a4;
  v109 = a2;
  SourceString = (PCUNICODE_STRING)a4;
  v96 = 0;
  v11 = 0;
  v84 = 0;
  StagingEnabled = 0;
  v99 = 0LL;
  v97 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v92 = 0;
  memset(v128, 0, sizeof(v128));
  CurrentStackLocation = a5->Tail.Overlay.CurrentStackLocation;
  v119 = CurrentStackLocation;
  AccessState = *(_ACCESS_STATE **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  v126 = AccessState;
  if ( !a3[26] )
  {
    NtfsLoadSecurityDescriptor((_QWORD *)a1, (__int64)a3);
  }
  Privileges = 0LL;
  v116 = 0LL;
  v85 = 0;
  v87 = 0;
  DestinationString.Buffer = 0LL;
  *(_OWORD *)P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, (PSECURITY_DESCRIPTOR)(a3[26] + 28LL), AccessState);
  v14 = a6 & ~AccessState->PreviouslyGrantedAccess;
  v80 = v14 == 0;
  v95 = v14 & 0x2000000;
  v118 = *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 20) & 0x1000;
  v15 = a5->Tail.Overlay.CurrentStackLocation;
  MajorFunction = v15->MajorFunction;
  if ( !v15->MajorFunction )
  {
    if ( (v15->Flags & 1) != 0 )
    {
      AccessMode = 1;
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  if ( MajorFunction == 13 )
  {
    if ( !a5->RequestorMode && v15->MinorFunction == 4 )
    {
      AccessMode = 0;
      goto LABEL_7;
    }
    goto LABEL_261;
  }
  if ( MajorFunction != 6 )
  {
    if ( MajorFunction != 5 || v15->Parameters.Create.Options != 71 || (v15->Flags & 1) == 0 )
    {
      goto LABEL_5;
    }
LABEL_261:
    AccessMode = 1;
    goto LABEL_7;
  }
  Options = v15->Parameters.Create.Options;
  if ( Options == 10
    || (v77 = Options - 11, (unsigned int)v77 <= 0x3D) && (v78 = 0x2040000000000001LL, _bittest64(&v78, v77)) )
  {
    RequestorMode = (v15->Flags & 1) == 0;
    goto LABEL_6;
  }
  if ( Options == 71 && (v15->Flags & 1) != 0 )
  {
    AccessMode = 1;
    goto LABEL_7;
  }
LABEL_5:
  RequestorMode = a5->RequestorMode;
LABEL_6:
  AccessMode = RequestorMode;
LABEL_7:
  v81 = SeAuditingAnyFileEventsWithContextEx(
          (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
          &AccessState->SubjectSecurityContext,
          &StagingEnabled);
  if ( v81 || StagingEnabled )
  {
    v84 = 1;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v18 = 1;
  if ( !v14 )
  {
    v23 = a7;
    goto LABEL_26;
  }
  v19 = (__int64)AccessState;
  if ( a9 )
  {
    v19 = 0LL;
  }
  v103 = v19;
  if ( v84 )
  {
    v102 = (__int64)AccessState->AuxData + 88;
  }
  else
  {
    v102 = 0LL;
  }
  if ( v109 )
  {
    v100 = *(_QWORD *)(v109 + 184);
  }
  else
  {
    v100 = 0LL;
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v21 = TxfAccessCheck(
          (_QWORD *)a1,
          v100,
          a3,
          (__int64)&AccessState->SubjectSecurityContext,
          1u,
          a8 != 0,
          v14,
          AccessState->PreviouslyGrantedAccess,
          (__int64)&Privileges,
          (__int64)FileObjectGenericMapping,
          AccessMode,
          (__int64)&v97,
          v102,
          (__int64)&v96,
          v103);
  v80 = v21;
  if ( Privileges )
  {
    SeAppendPrivileges(AccessState, Privileges);
    SeFreePrivileges(Privileges);
    Privileges = 0LL;
  }
  v22 = v21 == 0;
  v23 = a7;
  if ( v22 )
  {
    v11 = v96;
    v108 = v96;
  }
  else
  {
    v14 &= ~(v97 | 0x2000000);
    if ( !a7 )
    {
      v24 = AccessState->PreviouslyGrantedAccess | v97;
      AccessState->PreviouslyGrantedAccess = v24;
      if ( v95 )
      {
        if ( (v24 & 0x10000) != 0 )
        {
          v85 = 1;
          v105 = 1;
        }
        if ( (v24 & 0x80u) != 0 )
        {
          v87 = 1;
        }
      }
      AccessState->RemainingDesiredAccess &= ~(v97 | 0x2000000);
    }
  }
  v25 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, (PSECURITY_DESCRIPTOR)(a3[26] + 28LL), AccessState);
  if ( v101 && v25 && (!v80 && (v14 & 0x10080) != 0 || v95 && (!v85 || !v87)) )
  {
    v90 = 0;
    v93 = 0;
    v110 = 0;
    LODWORD(v102) = 0;
    LODWORD(v100) = 0;
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    v34 = v101;
    if ( v101[26]
      || (IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(v101[13] + 64LL)),
          v34 = v101,
          IsResourceAcquiredSharedLite) )
    {
      if ( *(_WORD *)v34 != 1794 )
      {
        v34 = (_QWORD *)v34[23];
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v34[13] + 64LL), 1u);
    }
    else
    {
      if ( *(_WORD *)v101 != 1794 )
      {
        v34 = (_QWORD *)v101[23];
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v34[13] + 64LL), 1u);
    }
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    v18 = 1;
    if ( !v101[26] )
    {
      NtfsLoadSecurityDescriptor((_QWORD *)a1, (__int64)v101);
    }
    if ( (v14 & 0x10000) != 0 || (v35 = v95) != 0 && !v85 )
    {
      v48 = (__int64)AccessState;
      if ( a9 )
      {
        v48 = 0LL;
      }
      v120 = (_OWORD *)v48;
      v49 = v128;
      if ( !v84 )
      {
        v49 = 0LL;
      }
      v114 = v49;
      if ( v109 )
      {
        v103 = *(_QWORD *)(v109 + 184);
      }
      else
      {
        v103 = 0LL;
      }
      v50 = IoGetFileObjectGenericMapping();
      v51 = TxfAccessCheck(
              (_QWORD *)a1,
              v103,
              v101,
              (__int64)&AccessState->SubjectSecurityContext,
              1u,
              1,
              0x40u,
              0,
              (__int64)&Privileges,
              (__int64)v50,
              AccessMode,
              (__int64)&v102,
              (__int64)v114,
              (__int64)&v96,
              (__int64)v120);
      v86 = v51;
      v90 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v51 = v86;
      }
      if ( v51 )
      {
        LODWORD(v102) = v102 & 0xFFFEFFBF | 0x10000;
        v14 &= ~0x10000u;
      }
      else
      {
        v11 = v96;
        v108 = v96;
      }
      v35 = v95;
    }
    if ( (v14 & 0x80u) != 0 || v35 && !v87 )
    {
      v36 = (__int64)AccessState;
      if ( a9 )
      {
        v36 = 0LL;
      }
      v114 = (_OWORD *)v36;
      v37 = v128;
      if ( !v84 )
      {
        v37 = 0LL;
      }
      v120 = v37;
      if ( v109 )
      {
        v103 = *(_QWORD *)(v109 + 184);
      }
      else
      {
        v103 = 0LL;
      }
      v38 = IoGetFileObjectGenericMapping();
      v39 = TxfAccessCheck(
              (_QWORD *)a1,
              v103,
              v101,
              (__int64)&AccessState->SubjectSecurityContext,
              1u,
              1,
              1u,
              0,
              (__int64)&Privileges,
              (__int64)v38,
              AccessMode,
              (__int64)&v100,
              (__int64)v120,
              (__int64)&v96,
              (__int64)v114);
      v88 = v39;
      v93 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v39 = v88;
      }
      if ( v39 )
      {
        LODWORD(v100) = v100 & 0xFFFFFF7E | 0x80;
        v14 &= ~0x80u;
      }
      else
      {
        v11 = v96;
        v108 = v96;
      }
    }
    if ( v84 && (v93 || v90) )
    {
      v40 = 0;
      if ( v93 )
      {
        v40 = 128;
      }
      v110 = v40;
      if ( v90 )
      {
        v40 |= 0x10000u;
        v110 = v40;
      }
      v121[0] = 0x10000;
      v121[1] = 64;
      v122 = 16;
      v123[0] = 6;
      v123[1] = 128;
      v123[2] = 1;
      v124 = 7LL;
      v41 = (__int64)AccessState->AuxData + 88;
      v111 = 0;
      for ( i = 0; ; ++i )
      {
        v111 = i;
        if ( i >= 2 )
        {
          break;
        }
        if ( (v40 & v121[4 * i]) != 0 )
        {
          v43 = (_DWORD *)v128 + (unsigned int)v123[4 * i];
          v44 = *v43 & 0xFF00FFFF;
          v45 = (_DWORD *)(v41 + 4LL * (unsigned int)v123[4 * i - 1]);
          *v45 = v44;
          v46 = *v43 & 0xFF0000;
          switch ( v46 )
          {
            case 65536:
              v47 = v44 | 0x30000;
              break;
            case 131072:
              v47 = v44 | 0x40000;
              break;
            case 327680:
              v47 = v44 | 0x60000;
              break;
            default:
              continue;
          }
          *v45 = v47;
        }
      }
    }
    if ( *(_WORD *)v101 == 1794 )
    {
      v52 = (_ERESOURCE *)(v101[13] + 64LL);
    }
    else
    {
      v52 = (_ERESOURCE *)v101[1];
    }
    ExReleaseResourceLite(v52);
    if ( v14 )
    {
      v55 = (__int64)AccessState;
      if ( a9 )
      {
        v55 = 0LL;
      }
      v114 = (_OWORD *)v55;
      if ( v84 )
      {
        v103 = (__int64)AccessState->AuxData + 88;
      }
      else
      {
        v103 = 0LL;
      }
      if ( v109 )
      {
        v101 = *(_QWORD **)(v109 + 184);
      }
      else
      {
        v101 = 0LL;
      }
      v56 = IoGetFileObjectGenericMapping();
      v54 = TxfAccessCheck(
              (_QWORD *)a1,
              (__int64)v101,
              a3,
              (__int64)&AccessState->SubjectSecurityContext,
              1u,
              a8 != 0,
              v14,
              0,
              (__int64)&Privileges,
              (__int64)v56,
              AccessMode,
              (__int64)&v97,
              v103,
              (__int64)&v96,
              (__int64)v114);
      v80 = v54;
      if ( Privileges )
      {
        SeAppendPrivileges(AccessState, Privileges);
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v54 = v80;
      }
      if ( v54 )
      {
        v53 = v100;
        goto LABEL_102;
      }
      v11 = v96;
      v108 = v96;
      v53 = v100;
      if ( v14 != 0x2000000 || !(_DWORD)v100 && !(_DWORD)v102 )
      {
LABEL_102:
        if ( !a7 && v54 )
        {
          AccessState->PreviouslyGrantedAccess |= v97 | v102 | v53;
          AccessState->RemainingDesiredAccess &= ~(v97 | v102 | v53 | 0x2000000);
        }
        goto LABEL_26;
      }
      v97 = 0;
    }
    else
    {
      v53 = v100;
      if ( !(_DWORD)v100 && !(_DWORD)v102 )
      {
        v54 = v80;
        goto LABEL_102;
      }
    }
    v54 = 1;
    v80 = 1;
    goto LABEL_102;
  }
LABEL_26:
  if ( !v84 )
  {
    AccessGranted = v80;
    goto LABEL_230;
  }
  FileObject = v119->FileObject;
  p_Length = &FileObject->FileName.Length;
  Source = &FileObject->FileName;
  Length = FileObject->FileName.Length;
  v30 = Length != 0;
  v89 = Length != 0;
  if ( !Length && (v119->Parameters.Create.Options & 0x2000) != 0 )
  {
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    goto LABEL_125;
  }
  RelatedFileObject = FileObject->RelatedFileObject;
  if ( RelatedFileObject )
  {
    FsContext2 = RelatedFileObject->FsContext2;
    if ( FsContext2 )
    {
      if ( (FsContext2[1] & 8) != 0 )
      {
        IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)RelatedFileObject->FsContext + 23) + 104LL)
                                                                                       + 64LL));
        p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
        if ( IsResourceAcquiredExclusiveLite )
        {
          SeUnlockSubjectContext(p_SubjectSecurityContext);
          v18 = 0;
          NtfsBuildNormalizedNameWithTxfIsolation(
            a1,
            *((_QWORD *)v119->FileObject->RelatedFileObject->FsContext + 23),
            0LL,
            0,
            0LL,
            0LL,
            (UNICODE_STRING *)P);
          if ( v30 )
          {
            NtfsAppendNameToParent(0LL, (unsigned __int16 *)P, (const void **)Source);
            v89 = 1;
            p_Length = (unsigned __int16 *)P;
            Source = (PCUNICODE_STRING)P;
            goto LABEL_32;
          }
          goto LABEL_126;
        }
        SeUnlockSubjectContext(p_SubjectSecurityContext);
LABEL_125:
        v18 = 0;
        NtfsBuildNormalizedNameWithTxfIsolation(a1, (__int64)a3, 0LL, 0, 0LL, 0LL, (UNICODE_STRING *)P);
LABEL_126:
        v89 = 1;
        p_Length = (unsigned __int16 *)P;
        Source = (PCUNICODE_STRING)P;
      }
    }
  }
LABEL_32:
  if ( v18 )
  {
    AccessGranted = v80;
  }
  else
  {
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    AccessGranted = v80;
    v81 = SeAuditingFileEventsWithContextEx(
            v80,
            (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
            &AccessState->SubjectSecurityContext,
            &StagingEnabled);
    v106 = v81;
    p_Length = &Source->Length;
  }
  SourceString = (PCUNICODE_STRING)(a3[12] + 7856LL);
  v32 = SourceString->Length;
  v33 = *p_Length;
  if ( ((v33 + v32 + 4) & 0xFFFF0000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000033, 0x1F0B82u);
    }
    NtfsRaiseStatusInternal(a1, -1073741773, 0, 0, 2034562LL);
  }
  v61 = v33 + v32 + 4;
  DestinationString.MaximumLength = v61;
  if ( v89 && **((_WORD **)p_Length + 1) == 92 )
  {
    v94 = 1;
  }
  else
  {
    v94 = 0;
    v68 = v119->FileObject->RelatedFileObject;
    if ( v68 )
    {
      p_FileName = &v68->FileName;
      v116 = p_FileName;
      v127 = p_FileName;
    }
    else
    {
      p_FileName = v116;
    }
    v70 = p_FileName && p_FileName->Length;
    v92 = v70;
    v107 = v70;
    if ( v70 )
    {
      v61 += p_FileName->Length;
      DestinationString.MaximumLength = v61;
    }
  }
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v61, 'SFtN');
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( !v94 && v92 )
  {
    RtlAppendUnicodeStringToString(&DestinationString, v116);
    if ( v116->Length != 2 )
    {
      DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = 92;
      DestinationString.Length += 2;
    }
  }
  if ( v89 )
  {
    RtlAppendUnicodeStringToString(&DestinationString, Source);
  }
  if ( v81 )
  {
    v62 = *(_QWORD *)(a1 + 400);
    v99 = v62;
    if ( !v62 )
    {
      v62 = a3[41];
      if ( v62 )
      {
        v62 = *(_QWORD *)(v62 + 24);
      }
      v99 = v62;
    }
    v125 = v62;
    if ( !v62 )
    {
      v63 = v109;
      if ( v109 )
      {
        if ( *(_QWORD *)(v109 + 184) )
        {
          v64 = (PCUNICODE_STRING)a3[40];
          SourceString = v64;
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(&v64[8].MaximumLength + 1), 4, 4) != 2 )
          {
            v71 = *(void **)(v63 + 184);
            if ( v71 )
            {
              v72 = a3[12];
              if ( (*(_DWORD *)(v72 + 4) & 0x2000000) == 0 )
              {
                if ( (*(_DWORD *)(v72 + 24) & 0x100000) == 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280A49u);
                  }
                  NtfsRaiseStatusInternal(a1, -1072103419, (_DWORD)a3 + 8, (int)a3, 2624073LL);
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280A45u);
                }
                NtfsRaiseStatusInternal(a1, -1073741637, (_DWORD)a3 + 8, (int)a3, 2624069LL);
              }
              ObDereferenceObjectDeferDelete(v71);
              v63 = v109;
              *(_QWORD *)(v109 + 184) = 0LL;
              v64 = SourceString;
            }
          }
          v65 = *(_KTRANSACTION **)(v63 + 184);
          if ( v65 )
          {
            v112 = 0;
            if ( !*(_QWORD *)(a1 + 400) )
            {
              v66 = TxfTransMgrSearchAddTrans((__int64)v64, 0LL, v65, 50, a1, (_QWORD *)(a1 + 400));
              v67 = v66;
              v95 = v66;
              v112 = v66;
              if ( v66 == 29 )
              {
                TxfPostTransactionRelatedWorkItem(a1, 256, *(_QWORD *)(a1 + 400), 0, 0);
                ExRaiseStatus(STATUS_CANT_WAIT);
              }
              if ( v66 == 30 )
              {
                TxfPostTransactionRelatedWorkItem(a1, 1024, *(_QWORD *)(a1 + 400), 0, 0);
                ExRaiseStatus(STATUS_CANT_WAIT);
              }
              if ( v66 < 0 )
              {
                if ( (*(_DWORD *)(a1 + 436) & 0x100) != 0 && v66 != -1072037844 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    v95 = -1072103421;
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310793u);
                    v67 = -1072103421;
                  }
                  else
                  {
                    v67 = -1072103421;
                    v95 = -1072103421;
                  }
                  v112 = -1072103421;
                }
                *(_QWORD *)(a1 + 400) = 0LL;
                if ( NtfsStatusDebugFlags
                  && v67
                  && v67 != 294
                  && v67 - 298 > 1
                  && v67 < 0xFFFFFFED
                  && v67 != -1073741608
                  && v67 != -1073741802
                  && v67 != -1073741807
                  && v67 + 2147483643 > 1
                  && v67 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v67, 0x310798u);
                  v67 = v95;
                }
                NtfsRaiseStatusInternal(a1, v67, 0, 0, 3213208LL);
              }
            }
          }
          v62 = *(_QWORD *)(a1 + 400);
          v99 = v62;
          v125 = v62;
        }
      }
    }
  }
  else
  {
    v62 = v99;
  }
  if ( v118 )
  {
    if ( v62 )
    {
      v83 = 0;
      if ( (*(_DWORD *)(v62 + 16) & 0x40000) == 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v99 + 24) + 80LL), 1u);
        v73 = v99;
        if ( (*(_DWORD *)(v99 + 16) & 0x40000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v99 + 16), 0x40000u);
          v83 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v73 + 24) + 80LL));
        if ( v83 )
        {
          SeAuditTransactionStateChange((GUID *)(v99 + 256), (GUID *)(*(_QWORD *)(v99 + 208) + 672LL), 0);
        }
      }
      SeOpenObjectForDeleteAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        (GUID *)(v99 + 256),
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectForDeleteAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  else if ( v62 )
  {
    v82 = 0;
    if ( (*(_DWORD *)(v62 + 16) & 0x40000) == 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v99 + 24) + 80LL), 1u);
      v74 = v99;
      if ( (*(_DWORD *)(v99 + 16) & 0x40000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v99 + 16), 0x40000u);
        v82 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v74 + 24) + 80LL));
      if ( v82 )
      {
        SeAuditTransactionStateChange((GUID *)(v99 + 256), (GUID *)(*(_QWORD *)(v99 + 208) + 672LL), 0);
      }
    }
    SeOpenObjectAuditAlarmWithTransaction(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      (GUID *)(v99 + 256),
      &AccessState->GenerateOnClose);
  }
  else
  {
    SeOpenObjectAuditAlarm(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      &AccessState->GenerateOnClose);
  }
LABEL_230:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v23 )
  {
    AuxData = (char *)AccessState->AuxData;
    *(_OWORD *)(AuxData + 88) = 0LL;
    *(_OWORD *)(AuxData + 104) = 0LL;
    *(_OWORD *)(AuxData + 120) = 0LL;
    *(_OWORD *)(AuxData + 136) = 0LL;
    *(_OWORD *)(AuxData + 152) = 0LL;
    *(_OWORD *)(AuxData + 168) = 0LL;
    *(_OWORD *)(AuxData + 184) = 0LL;
    *(_OWORD *)(AuxData + 200) = 0LL;
  }
  if ( !AccessGranted )
  {
    if ( NtfsStatusDebugFlags
      && v11
      && v11 != 294
      && v11 - 298 > 1
      && v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x1F0C49u);
    }
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2034761LL);
  }
}
