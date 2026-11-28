/*
 * XREFs of NtfsAccessCheck @ 0x1C00A89A0
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsCheckExistingFile @ 0x1C00A85F0 (NtfsCheckExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendNameToParent @ 0x1C003A4F0 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00AF5CC (TxfSetupTransactionContextForCreate.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01987FC (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01B5FE0 (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        int a6,
        char a7)
{
  BOOLEAN AccessGranted; // r15
  __int64 v9; // r14
  struct _ACCESS_STATE *AccessState; // rbx
  int v11; // edi
  __int64 v12; // rcx
  char v13; // si
  __int64 v14; // r15
  __int64 v15; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v17; // si
  ACCESS_MASK PreviouslyGrantedAccess; // eax
  char v19; // al
  char v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // al
  PGENERIC_MAPPING v24; // rax
  char v25; // al
  char v26; // dl
  PGENERIC_MAPPING v27; // rax
  char v28; // al
  int v29; // r8d
  struct _ERESOURCE *Buffer; // rcx
  PGENERIC_MAPPING v31; // rax
  unsigned int v32; // edx
  __int64 v33; // r10
  __int64 v34; // rcx
  PCUNICODE_STRING v35; // rdx
  BOOL v36; // r8d
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  char v38; // di
  __int64 v39; // rcx
  __int64 v40; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int v42; // r9d
  USHORT v43; // r9
  __int64 v44; // rcx
  PCUNICODE_STRING v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // r8
  PCUNICODE_STRING v48; // r12
  GUID *v49; // r12
  int v50; // ebx
  char AccessMode; // [rsp+80h] [rbp-188h]
  char v52; // [rsp+82h] [rbp-186h]
  char v53; // [rsp+83h] [rbp-185h]
  char v54; // [rsp+84h] [rbp-184h]
  char v55; // [rsp+84h] [rbp-184h]
  char v56; // [rsp+84h] [rbp-184h]
  char v57; // [rsp+86h] [rbp-182h]
  char v58; // [rsp+88h] [rbp-180h] BYREF
  char v59; // [rsp+89h] [rbp-17Fh]
  char v60; // [rsp+8Ah] [rbp-17Eh]
  unsigned int v61; // [rsp+8Ch] [rbp-17Ch] BYREF
  char v62; // [rsp+90h] [rbp-178h]
  char v63; // [rsp+91h] [rbp-177h]
  char v64; // [rsp+92h] [rbp-176h]
  char v65; // [rsp+93h] [rbp-175h]
  unsigned int v66; // [rsp+94h] [rbp-174h] BYREF
  NTSTATUS v67; // [rsp+98h] [rbp-170h] BYREF
  char v68; // [rsp+9Ch] [rbp-16Ch]
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-168h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-160h]
  int v71; // [rsp+B0h] [rbp-158h] BYREF
  NTSTATUS v72; // [rsp+B4h] [rbp-154h]
  _BYTE *v73; // [rsp+B8h] [rbp-150h]
  _BYTE *v74; // [rsp+C0h] [rbp-148h]
  const UNICODE_STRING *v75; // [rsp+C8h] [rbp-140h]
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-138h] BYREF
  char v77; // [rsp+E0h] [rbp-128h]
  char v78; // [rsp+E1h] [rbp-127h]
  PCUNICODE_STRING v79; // [rsp+E8h] [rbp-120h]
  int v80; // [rsp+F0h] [rbp-118h]
  __int64 v81; // [rsp+F8h] [rbp-110h]
  __int64 v82; // [rsp+100h] [rbp-108h]
  __int128 v83; // [rsp+108h] [rbp-100h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+118h] [rbp-F0h]
  PCUNICODE_STRING Source; // [rsp+120h] [rbp-E8h]
  GUID *v86; // [rsp+128h] [rbp-E0h]
  struct _ACCESS_STATE *v87; // [rsp+130h] [rbp-D8h]
  __int64 v88; // [rsp+138h] [rbp-D0h]
  _BYTE v89[128]; // [rsp+140h] [rbp-C8h] BYREF

  v75 = a4;
  v82 = a2;
  v70 = a1;
  SourceString = a4;
  v53 = 0;
  v58 = 0;
  AccessGranted = 0;
  v9 = *(_QWORD *)(a5 + 184);
  v81 = v9;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v9 + 8) + 8LL);
  v87 = AccessState;
  if ( !a3[24] )
    NtfsLoadSecurityDescriptor(a1, a3);
  Privileges = 0LL;
  Source = 0LL;
  v52 = 0;
  v60 = 0;
  v57 = 0;
  v54 = 1;
  v63 = 0;
  DestinationString.Buffer = 0LL;
  v83 = 0uLL;
  SeAdjustAccessStateForTrustLabel(IoFileObjectType, a3[24] + 28LL, AccessState);
  v11 = ~AccessState->PreviouslyGrantedAccess & a6;
  if ( !v11 )
  {
    v54 = 0;
    AccessGranted = 1;
  }
  if ( (v11 & 0x2000000) != 0 )
    v52 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 8) + 20LL) & 0x1000) != 0 )
    v63 = 1;
  v12 = *(_QWORD *)(a5 + 184);
  if ( *(_BYTE *)v12 )
  {
    if ( *(_BYTE *)v12 == 6 && (unsigned int)(*(_DWORD *)(v12 + 16) - 10) <= 1 )
    {
      AccessMode = (*(_BYTE *)(v12 + 2) & 1) == 0;
      goto LABEL_12;
    }
    goto LABEL_177;
  }
  if ( (*(_BYTE *)(v12 + 2) & 1) != 0 )
  {
LABEL_177:
    AccessMode = 1;
    goto LABEL_12;
  }
  AccessMode = *(_BYTE *)(a5 + 64);
LABEL_12:
  v65 = SeAuditingAnyFileEventsWithContextEx(a3[24] + 28LL, &AccessState->SubjectSecurityContext, &v58);
  if ( v65 || v58 )
  {
    v13 = 1;
    v53 = 1;
  }
  else
  {
    v13 = 0;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( !v54 )
  {
    v17 = a7;
LABEL_30:
    v20 = 1;
    goto LABEL_31;
  }
  if ( v13 )
    v14 = (__int64)AccessState->AuxData + 88;
  else
    v14 = 0LL;
  if ( v82 )
    v15 = *(_QWORD *)(v82 + 184);
  else
    LODWORD(v15) = 0;
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  AccessGranted = TxfAccessCheck(
                    v70,
                    v15,
                    (_DWORD)a3,
                    (int)AccessState + 32,
                    1,
                    0,
                    v11,
                    AccessState->PreviouslyGrantedAccess,
                    (__int64)&Privileges,
                    (__int64)FileObjectGenericMapping,
                    AccessMode,
                    (__int64)&v71,
                    v14,
                    (__int64)&v67,
                    (__int64)AccessState);
  if ( Privileges )
  {
    SeAppendPrivileges(AccessState, Privileges);
    SeFreePrivileges(Privileges);
    Privileges = 0LL;
  }
  v17 = a7;
  if ( AccessGranted )
  {
    v11 &= ~(v71 | 0x2000000);
    if ( !a7 )
    {
      AccessState->PreviouslyGrantedAccess |= v71;
      PreviouslyGrantedAccess = AccessState->PreviouslyGrantedAccess;
      if ( v52 )
      {
        if ( (PreviouslyGrantedAccess & 0x10000) != 0 )
        {
          v60 = 1;
          v78 = 1;
        }
        if ( (PreviouslyGrantedAccess & 0x80u) != 0 )
          v57 = 1;
      }
      AccessState->RemainingDesiredAccess &= ~(v71 | 0x2000000);
    }
  }
  else
  {
    v72 = v67;
  }
  v19 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[24] + 28LL, AccessState);
  if ( !v75 || !v19 || (AccessGranted || (v11 & 0x10080) == 0) && (!v52 || v60 && v57) )
    goto LABEL_30;
  v59 = 0;
  v80 = 0;
  v61 = 0;
  v66 = 0;
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  v22 = (__int64)v75;
  if ( !*(_QWORD *)&v75[12].Length )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)&v75[6].Length + 64LL)) )
    {
      NtfsAcquireResourceExclusive(v21, (__int64)v75, 1u);
      goto LABEL_37;
    }
    v22 = (__int64)v75;
  }
  NtfsAcquireResourceShared(v21, v22, 1u);
LABEL_37:
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( !*(_QWORD *)&v75[12].Length )
    NtfsLoadSecurityDescriptor(v70, v75);
  memset(v89, 0, sizeof(v89));
  if ( (v11 & 0x10000) != 0 || (v23 = v52) != 0 && !v60 )
  {
    if ( v53 )
      v74 = v89;
    else
      v74 = 0LL;
    if ( v82 )
      v73 = *(_BYTE **)(v82 + 184);
    else
      v73 = 0LL;
    v27 = IoGetFileObjectGenericMapping();
    v28 = TxfAccessCheck(
            v70,
            (_DWORD)v73,
            (_DWORD)v75,
            (int)AccessState + 32,
            1,
            1,
            64,
            0,
            (__int64)&Privileges,
            (__int64)v27,
            AccessMode,
            (__int64)&v61,
            (__int64)v74,
            (__int64)&v67,
            (__int64)AccessState);
    v56 = v28;
    v59 = 1;
    if ( Privileges )
    {
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
      v28 = v56;
    }
    if ( v28 )
    {
      v61 = v61 & 0xFFFEFFBF | 0x10000;
      v11 &= ~0x10000u;
    }
    else
    {
      v72 = v67;
    }
    v23 = v52;
  }
  if ( (v11 & 0x80u) != 0 || v23 && !v57 )
  {
    if ( v53 )
      v73 = v89;
    else
      v73 = 0LL;
    if ( v82 )
      v74 = *(_BYTE **)(v82 + 184);
    else
      v74 = 0LL;
    v24 = IoGetFileObjectGenericMapping();
    v20 = 1;
    v25 = TxfAccessCheck(
            v70,
            (_DWORD)v74,
            (_DWORD)v75,
            (int)AccessState + 32,
            1,
            1,
            1,
            0,
            (__int64)&Privileges,
            (__int64)v24,
            AccessMode,
            (__int64)&v66,
            (__int64)v73,
            (__int64)&v67,
            (__int64)AccessState);
    v55 = v25;
    v26 = 1;
    if ( Privileges )
    {
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
      v25 = v55;
      v26 = 1;
    }
    if ( v25 )
    {
      v66 = v66 & 0xFFFFFF7E | 0x80;
      v11 &= ~0x80u;
    }
    else
    {
      v72 = v67;
    }
  }
  else
  {
    v20 = 1;
    v26 = 0;
  }
  if ( v53 && (v26 || v59) )
  {
    v29 = 0;
    if ( v26 )
      v29 = 128;
    v80 = v29;
    if ( v59 )
      v80 = v29 | 0x10000;
    NtfsUpdateAccessReasonSourceToParentSD(AccessState, v89);
  }
  if ( v75->Length == 1794 )
    Buffer = (struct _ERESOURCE *)(*(_QWORD *)&v75[6].Length + 64LL);
  else
    Buffer = (struct _ERESOURCE *)v75->Buffer;
  ExReleaseResourceLite(Buffer);
  if ( v11 )
  {
    if ( v53 )
      v73 = (char *)AccessState->AuxData + 88;
    else
      v73 = 0LL;
    if ( v82 )
      v74 = *(_BYTE **)(v82 + 184);
    else
      v74 = 0LL;
    v31 = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v70,
                      (_DWORD)v74,
                      (_DWORD)a3,
                      (int)AccessState + 32,
                      1,
                      0,
                      v11,
                      0,
                      (__int64)&Privileges,
                      (__int64)v31,
                      AccessMode,
                      (__int64)&v71,
                      (__int64)v73,
                      (__int64)&v67,
                      (__int64)AccessState);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    if ( AccessGranted )
    {
      v32 = v66;
    }
    else
    {
      v72 = v67;
      v32 = v66;
      if ( v11 == 0x2000000 && (v66 || v61) )
      {
        v71 = 0;
        AccessGranted = 1;
      }
    }
  }
  else
  {
    v32 = v66;
    if ( v66 || v61 )
      AccessGranted = 1;
  }
  if ( !a7 && AccessGranted )
  {
    AccessState->PreviouslyGrantedAccess |= v71 | v61 | v32;
    AccessState->RemainingDesiredAccess &= ~(v71 | v61 | v32 | 0x2000000);
  }
LABEL_31:
  if ( !v53 )
    goto LABEL_169;
  v33 = v81;
  v34 = *(_QWORD *)(v81 + 48);
  v35 = (PCUNICODE_STRING)(v34 + 88);
  v79 = (PCUNICODE_STRING)(v34 + 88);
  v36 = *(_WORD *)(v34 + 88) != 0;
  v61 = v36;
  v62 = v36;
  if ( v36 || (*(_DWORD *)(v81 + 16) & 0x2000) == 0 )
  {
    v39 = *(_QWORD *)(v34 + 64);
    if ( !v39 || (v40 = *(_QWORD *)(v39 + 32)) == 0 || (*(_DWORD *)(v40 + 4) & 8) == 0 )
    {
      v38 = 1;
      goto LABEL_130;
    }
    IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 24) + 168LL)
                                                                                               + 96LL)
                                                                                   + 64LL));
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    if ( IsResourceAcquiredExclusiveLite )
    {
      SeUnlockSubjectContext(p_SubjectSecurityContext);
      v38 = 0;
      NtfsBuildNormalizedNameWithTxfIsolation(
        v70,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 48) + 64LL) + 24LL) + 168LL),
        0LL,
        0,
        0LL,
        0LL,
        &v83);
      if ( (_BYTE)v61 )
        NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v83, (const void **)v79);
      goto LABEL_122;
    }
  }
  else
  {
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
  }
  SeUnlockSubjectContext(p_SubjectSecurityContext);
  v38 = 0;
  NtfsBuildNormalizedNameWithTxfIsolation(v70, (int)a3, 0LL, 0, 0LL, 0LL, &v83);
LABEL_122:
  LOBYTE(v36) = 1;
  v61 = v36;
  v62 = 1;
  v35 = (PCUNICODE_STRING)&v83;
  v79 = (PCUNICODE_STRING)&v83;
  v33 = v81;
LABEL_130:
  if ( !v38 )
  {
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    v65 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[24] + 28LL, &AccessState->SubjectSecurityContext, &v58);
    v77 = v65;
    v35 = v79;
    LOBYTE(v36) = v61;
    v33 = v81;
  }
  SourceString = (PCUNICODE_STRING)(a3[11] + 7816LL);
  v42 = SourceString->Length + v35->Length;
  if ( ((v42 + 4) & 0xFFFF0000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v70, -1073741773, 2034242);
    NtfsRaiseStatusInternal(v70, -1073741773, 0, 0, 2034242LL);
  }
  v43 = v42 + 4;
  DestinationString.MaximumLength = v43;
  if ( v36 && *v35->Buffer == 92 )
  {
    v64 = 1;
    v20 = v68;
  }
  else
  {
    v64 = 0;
    v44 = *(_QWORD *)(*(_QWORD *)(v33 + 48) + 64LL);
    if ( v44 )
    {
      v45 = (PCUNICODE_STRING)(v44 + 88);
      Source = (PCUNICODE_STRING)(v44 + 88);
      v88 = v44 + 88;
    }
    else
    {
      v45 = Source;
    }
    if ( !v45 || !v45->Length )
      v20 = 0;
    v68 = v20;
    if ( v20 )
    {
      v43 += v45->Length;
      DestinationString.MaximumLength = v43;
    }
  }
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v43, 0x5346744Eu);
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( !v64 )
  {
    if ( v20 )
    {
      v48 = Source;
      RtlAppendUnicodeStringToString(&DestinationString, Source);
      if ( v48->Length != 2 )
      {
        v46 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Buffer[v46] = 92;
        DestinationString.Length += 2;
      }
    }
  }
  if ( (_BYTE)v61 )
    RtlAppendUnicodeStringToString(&DestinationString, v79);
  if ( v65 )
  {
    v49 = *(GUID **)(v70 + 360);
    if ( !v49 )
    {
      v49 = (GUID *)a3[37];
      if ( v49 )
        v49 = *(GUID **)v49[1].Data4;
    }
    v86 = v49;
    if ( !v49 && v82 && *(_QWORD *)(v82 + 184) )
    {
      LOBYTE(v47) = 1;
      TxfSetupTransactionContextForCreate(v70, v82, v47, a3);
      v49 = *(GUID **)(v70 + 360);
      v86 = v49;
    }
  }
  else
  {
    v49 = 0LL;
  }
  if ( v63 )
  {
    if ( v49 )
    {
      TxfSetupTransactionForAuditing(v46, v49);
      SeOpenObjectForDeleteAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v49 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectForDeleteAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  else if ( v49 )
  {
    TxfSetupTransactionForAuditing(v46, v49);
    SeOpenObjectAuditAlarmWithTransaction(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      v49 + 16,
      &AccessState->GenerateOnClose);
  }
  else
  {
    SeOpenObjectAuditAlarm(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      &AccessState->GenerateOnClose);
  }
LABEL_169:
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( *((_QWORD *)&v83 + 1) )
    ExFreePoolWithTag(*((PVOID *)&v83 + 1), 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v17 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v50 = v72;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v72 )
        NtfsStatusTraceAndDebugInternal(v70, v72, 2034441);
    }
    NtfsRaiseStatusInternal(v70, v50, 0, 0, 2034441LL);
  }
}
