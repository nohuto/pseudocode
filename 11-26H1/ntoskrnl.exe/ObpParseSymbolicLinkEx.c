/*
 * XREFs of ObpParseSymbolicLinkEx
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalSystemVectorDispatchEntry
 *     memmove
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     ObReferenceObjectByPointer
 *     PsIsCurrentThreadInServerSilo
 *     RtlIsSandboxedToken
 *     SeCaptureSubjectContext
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObpParseSymbolicLinkEx(
        _DWORD *Object,
        POBJECT_TYPE ObjectType,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int16 *a7,
        int a8,
        int a9,
        char *a10,
        _QWORD *a11)
{
  PSECURITY_SUBJECT_CONTEXT v12; // rcx
  bool v13; // di
  KPROCESSOR_MODE v14; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v15; // r15
  int v16; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v18; // r12
  PACCESS_TOKEN *p_PrimaryToken; // r15
  PACCESS_TOKEN ClientToken; // rcx
  int v21; // r12d
  unsigned int v22; // r15d
  char *v24; // rdi
  int v25; // ecx
  char *v26; // rax
  unsigned __int16 *v27; // r10
  unsigned int v28; // r15d
  unsigned int v29; // r12d
  char *v30; // rdi
  unsigned __int16 v31; // r13
  char *v32; // rcx
  PVOID v33; // rax
  _QWORD *v34; // rcx
  NTSTATUS v35; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v36; // r12
  struct _SECURITY_SUBJECT_CONTEXT *Pool2; // rax
  int NameStringMode; // eax
  KPROCESSOR_MODE v39; // [rsp+30h] [rbp-D0h]
  bool v40; // [rsp+31h] [rbp-CFh] BYREF
  PVOID TokenInformation; // [rsp+34h] [rbp-CCh] BYREF
  char *v42; // [rsp+40h] [rbp-C0h]
  PSECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v44[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v46; // [rsp+68h] [rbp-98h]
  PVOID Objecta; // [rsp+70h] [rbp-90h] BYREF
  __int128 v48; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v49; // [rsp+88h] [rbp-78h] BYREF
  char v50[32]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  __int64 v53; // [rsp+E0h] [rbp-20h]
  _DWORD v54[2]; // [rsp+E8h] [rbp-18h] BYREF
  int *v55; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  PSECURITY_SUBJECT_CONTEXT *p_SubjectContext; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  bool *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  _QWORD *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]

  v12 = 0LL;
  v13 = 0;
  v42 = a10;
  v14 = a4;
  v46 = a11;
  v15 = a3;
  v16 = Object[7];
  v39 = a4;
  LODWORD(TokenInformation) = 0;
  Objecta = 0LL;
  v48 = 0LL;
  if ( (v16 & 2) != 0 )
  {
    v13 = RtlIsSandboxedToken(a3 + 1, a4) == 0;
    v12 = 0LL;
  }
  if ( Object[9] >= 0x4000u && !v13 )
  {
    goto LABEL_22;
  }
  LODWORD(TokenInformation) = 0;
  memset(&v49, 0, sizeof(v49));
  if ( v14 )
  {
    v18 = v15 + 1;
    SubjectContext = v15 + 1;
    if ( v15 == (struct _SECURITY_SUBJECT_CONTEXT *)-32LL )
    {
      v18 = &v49;
      SubjectContext = &v49;
      SeCaptureSubjectContext(&v49);
      p_PrimaryToken = &v49.PrimaryToken;
    }
    else
    {
      p_PrimaryToken = &v15[1].PrimaryToken;
    }
    ClientToken = v18->ClientToken;
    if ( !v18->ClientToken )
    {
      ClientToken = *p_PrimaryToken;
    }
    v21 = SeQueryInformationToken(ClientToken, TokenIntegrityLevel, &TokenInformation);
    if ( v21 < 0 )
    {
      v22 = 0;
      LODWORD(TokenInformation) = 0;
    }
    else
    {
      v22 = (unsigned int)TokenInformation;
    }
    v12 = SubjectContext;
    if ( SubjectContext == &v49 )
    {
      SeReleaseSubjectContext(SubjectContext);
      v22 = (unsigned int)TokenInformation;
    }
    if ( v21 < 0 )
    {
      goto LABEL_15;
    }
    if ( v22 < 0x4000 )
    {
      goto LABEL_19;
    }
  }
  else
  {
    LODWORD(TokenInformation) = 20480;
  }
  v22 = 0x4000;
LABEL_19:
  if ( Object[9] < v22 || v13 )
  {
    _m_prefetchw(Object + 7);
    v12 = (PSECURITY_SUBJECT_CONTEXT)(Object[7] | 0x80000000);
    if ( _InterlockedOr(Object + 7, 0x80000000) >= 0 )
    {
      v44[0] = 1048590LL;
      v36 = 0LL;
      v44[1] = L"UNKNOWN";
      HIDWORD(TokenInformation) = 0;
      if ( (unsigned int)ObQueryNameStringMode(
                           (volatile signed __int64 *)Object,
                           0LL,
                           0,
                           (_DWORD *)&TokenInformation + 1,
                           0) == -1073741820
        && (Pool2 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(
                                                          POOL_FLAG_PAGED,
                                                          HIDWORD(TokenInformation),
                                                          'mNbO'),
            (v36 = Pool2) != 0LL) )
      {
        NameStringMode = ObQueryNameStringMode(
                           (volatile signed __int64 *)Object,
                           (__int64)Pool2,
                           HIDWORD(TokenInformation),
                           (_DWORD *)&TokenInformation + 1,
                           0);
        a3 = (struct _SECURITY_SUBJECT_CONTEXT *)v44;
        if ( NameStringMode >= 0 )
        {
          a3 = v36;
        }
      }
      else
      {
        a3 = (struct _SECURITY_SUBJECT_CONTEXT *)v44;
      }
      if ( (unsigned int)dword_140E07350 > 5 && tlgKeywordOn((__int64)&dword_140E07350, 0x400000000000LL) )
      {
        v52 = 2LL;
        v51 = v54;
        v53 = *(_QWORD *)&a3->ImpersonationLevel;
        v54[0] = LOWORD(a3->ClientToken);
        v45 = Object[9];
        v55 = &v45;
        p_SubjectContext = &SubjectContext;
        v59 = &v40;
        v61 = v44;
        v54[1] = 0;
        v56 = 4LL;
        LODWORD(SubjectContext) = v22;
        v58 = 4LL;
        v40 = v13;
        v60 = 1LL;
        v44[0] = 0x1000000LL;
        v62 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E07350, byte_14004AAAD, 0LL, 0LL, 8, v50);
      }
      if ( v36 )
      {
        ExFreePoolWithTag(v36, 0);
      }
    }
    if ( v13 )
    {
      v21 = -1073741772;
      goto LABEL_15;
    }
  }
  v14 = v39;
LABEL_22:
  if ( *a7 )
  {
    if ( **((_WORD **)a7 + 1) != 92 )
    {
      v21 = -1073741788;
      goto LABEL_15;
    }
  }
  else if ( ObjectType == ObpSymbolicLinkObjectType && ((Object[7] & 1) == 0 || !PsIsCurrentThreadInServerSilo()) )
  {
    v35 = ObReferenceObjectByPointer(Object, 0, ObjectType, v14);
    v21 = v35;
    if ( v35 >= 0 )
    {
      *v46 = Object;
      goto LABEL_15;
    }
    if ( v35 != STATUS_OBJECT_TYPE_MISMATCH )
    {
      goto LABEL_15;
    }
  }
  v24 = v42;
  if ( (Object[7] & 8) != 0 )
  {
    *((_DWORD *)v42 + 1) &= Object[8];
  }
  if ( (Object[7] & 4) != 0 )
  {
    *((_QWORD *)v24 + 1) = HalSystemVectorDispatchEntry(v12, ObjectType, a3, a4);
  }
  v25 = Object[7];
  v26 = (char *)(Object + 4);
  v42 = (char *)(Object + 4);
  v27 = (unsigned __int16 *)(Object + 2);
  if ( (v25 & 0x10) != 0 )
  {
    v21 = guard_dispatch_icall_no_overrides((__int64)Object, *(_QWORD *)v26, &v48, &Objecta);
    if ( v21 < 0 )
    {
      goto LABEL_15;
    }
    v26 = (char *)&v48 + 8;
    v42 = (char *)&v48 + 8;
    v27 = (unsigned __int16 *)&v48;
  }
  v28 = *v27;
  if ( (_WORD)v28
    && *(_WORD *)(*(_QWORD *)v26 + 2 * ((unsigned __int64)*v27 >> 1) - 2) == 92
    && *a7
    && **((_WORD **)a7 + 1) == 92 )
  {
    v28 -= 2;
  }
  v29 = v28 + *a7;
  if ( v29 > 0xFFF0 )
  {
    v21 = -1073741562;
    goto LABEL_15;
  }
  if ( *(_WORD *)(a6 + 2) <= (unsigned __int16)v29 )
  {
    v31 = v28 + *a7 + 2;
    v30 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v31, 'mNbO');
    if ( v30 )
    {
      goto LABEL_34;
    }
    v21 = -1073741670;
LABEL_15:
    if ( Objecta )
    {
      ObfDereferenceObject(Objecta);
    }
    return (unsigned int)v21;
  }
  v30 = *(char **)(a6 + 8);
  v31 = *(_WORD *)(a6 + 2);
LABEL_34:
  if ( *a7 )
  {
    memmove(&v30[v28], *((const void **)a7 + 1), *a7);
  }
  memmove(v30, *(const void **)v42, v28);
  *(_WORD *)&v30[2 * ((unsigned __int64)(unsigned __int16)v29 >> 1)] = 0;
  v32 = *(char **)(a6 + 8);
  if ( v30 != v32 && v32 )
  {
    ExFreePoolWithTag(v32, 0);
  }
  v33 = Objecta;
  v34 = v46;
  *(_QWORD *)(a6 + 8) = v30;
  *(_WORD *)a6 = v29;
  *(_WORD *)(a6 + 2) = v31;
  if ( v33 )
  {
    *v34 = v33;
    return 280LL;
  }
  else
  {
    *v34 = Object;
    if ( (Object[7] & 1) != 0 )
    {
      return 872LL;
    }
    else
    {
      return 260LL;
    }
  }
}
