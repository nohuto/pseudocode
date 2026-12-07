/*
 * XREFs of HMInitializeSecurityDescriptor
 * Callers:
 *     HMInitializeObjectSecurity
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     AllocAce
 *     GreDeleteFastMutex
 */

__int64 __fastcall HMInitializeSecurityDescriptor(void *a1, GENERIC_MAPPING *a2)
{
  void *v4; // r14
  void *v5; // r15
  unsigned int v6; // edx
  PVOID v7; // rcx
  PSID SeAliasAdminsSid; // rsi
  ULONG v10; // r12d
  __int64 v11; // rcx
  _WORD *v12; // rax
  PVOID v13; // rbx
  char *v14; // rax
  char *v15; // rsi
  char *v16; // rdi
  ULONG v17; // eax
  PVOID v18; // rax
  _ACL *v19; // rsi
  ULONG v20; // r14d
  _ACL *v21; // rax
  ULONG v22; // r12d
  _ACL *v23; // rax
  _ACL *v24; // r14
  NTSTATUS v25; // eax
  PVOID v26; // rcx
  char *v27; // rcx
  char *v28; // rcx
  int v29; // r9d
  char *v30; // rcx
  unsigned __int64 v31; // rax
  PSID LabelSid; // [rsp+28h] [rbp-51h]
  PVOID TokenInformation; // [rsp+30h] [rbp-49h] BYREF
  PVOID P; // [rsp+38h] [rbp-41h] BYREF
  ACCESS_MASK AccessMask; // [rsp+40h] [rbp-39h] BYREF
  PVOID v36; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v37[4]; // [rsp+50h] [rbp-29h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-19h] BYREF
  PGENERIC_MAPPING GenericMapping; // [rsp+80h] [rbp+7h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+88h] [rbp+Fh] BYREF

  GenericMapping = a2;
  TokenInformation = 0LL;
  P = 0LL;
  v37[1] = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v36 = 0LL;
  if ( RtlCreateSecurityDescriptor(a1, 1u) < 0 )
  {
    return 0LL;
  }
  SeCaptureSubjectContext(&SubjectContext);
  if ( SeQueryInformationToken(SubjectContext.PrimaryToken, TokenUser, &TokenInformation) < 0 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    return 0LL;
  }
  if ( SeQueryInformationToken(SubjectContext.PrimaryToken, TokenGroups, &P) < 0 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    v7 = TokenInformation;
    goto LABEL_6;
  }
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  if ( !*(_DWORD *)P )
  {
    goto LABEL_5;
  }
  v30 = (char *)P + 8;
  while ( 1 )
  {
    v29 = *((_DWORD *)v30 + 2);
    if ( (v29 & 0xC0000000) == 0xC0000000 )
    {
      v4 = *(void **)v30;
      if ( v5 )
      {
        break;
      }
    }
    if ( (v29 & 0x20) == 0 || (v5 = *(void **)v30, !v4) )
    {
      ++v6;
      v30 += 16;
      if ( v6 < *(_DWORD *)P )
      {
        continue;
      }
    }
    if ( !v5 )
    {
      goto LABEL_5;
    }
    break;
  }
  if ( SeQueryInformationToken(SubjectContext.PrimaryToken, TokenSessionId, (PVOID *)&v37[1]) < 0
    || SeQueryInformationToken(SubjectContext.PrimaryToken, TokenAppContainerSid, &v36) < 0 )
  {
LABEL_5:
    SeReleaseSubjectContext(&SubjectContext);
    ExFreePoolWithTag(TokenInformation, 0);
    v7 = P;
LABEL_6:
    ExFreePoolWithTag(v7, 0);
    return 0LL;
  }
  SeReleaseSubjectContext(&SubjectContext);
  AccessMask = 0x10000000;
  RtlMapGenericMask(&AccessMask, a2);
  v37[2] = AccessMask;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  v10 = RtlLengthSid(SeAliasAdminsSid);
  v12 = Win32AllocPoolWithQuotaZInitImpl(v11, v10 + 8, 1702064981LL);
  v13 = v12;
  if ( !v12 )
  {
    ExFreePoolWithTag(TokenInformation, 0);
    ExFreePoolWithTag(P, 0);
    goto LABEL_31;
  }
  *v12 = 0;
  v12[1] = v10 + 8;
  *((_DWORD *)v12 + 1) = v37[2];
  v37[0] = v10 + 8;
  RtlCopySid(v10, v12 + 4, SeAliasAdminsSid);
  v14 = (char *)AllocAce(v13, 0, 0, AccessMask, SeExports->SeLocalSystemSid, v37);
  v15 = v14;
  if ( !v14 )
  {
    ExFreePoolWithTag(TokenInformation, 0);
    ExFreePoolWithTag(P, 0);
    goto LABEL_29;
  }
  v16 = (char *)AllocAce(v14, 0, 0, AccessMask, *(PSID *)TokenInformation, v37);
  if ( !v16 )
  {
    ExFreePoolWithTag(TokenInformation, 0);
    ExFreePoolWithTag(P, 0);
    v28 = v15;
    goto LABEL_30;
  }
  v17 = RtlLengthRequiredSid(3u);
  v18 = Win32AllocPoolZInitImpl(256LL, v17, 1702064981LL);
  v13 = v18;
  if ( !v18 )
  {
    ExFreePoolWithTag(TokenInformation, 0);
    ExFreePoolWithTag(P, 0);
    v28 = v16;
    goto LABEL_30;
  }
  if ( RtlInitializeSid(v18, &IdentifierAuthority, 3u) < 0 )
  {
    goto LABEL_48;
  }
  *((_QWORD *)v13 + 1) = 90LL;
  *((_DWORD *)v13 + 4) = v37[1];
  v19 = (_ACL *)AllocAce(v16, 0, 0, AccessMask, v13, v37);
  if ( !v19 )
  {
    goto LABEL_48;
  }
  if ( *(_QWORD *)v36 )
  {
    v31 = AllocAce(v19, 0, 0, AccessMask, *(PSID *)v36, v37);
    if ( !v31 )
    {
LABEL_33:
      ExFreePoolWithTag(TokenInformation, 0);
      ExFreePoolWithTag(P, 0);
LABEL_52:
      v27 = (char *)v19;
      goto LABEL_28;
    }
    v19 = (_ACL *)v31;
  }
  AccessMask = -1073741824;
  RtlMapGenericMask(&AccessMask, GenericMapping);
  v16 = (char *)v19;
  if ( v4 )
  {
    v16 = (char *)AllocAce(v19, 0, 0, AccessMask, v4, v37);
    if ( !v16 )
    {
      goto LABEL_33;
    }
  }
  v20 = v37[0] + 8;
  v21 = (_ACL *)Win32AllocPoolZInitImpl(256LL, (unsigned int)(v37[0] + 8), 1702064981LL);
  v19 = v21;
  if ( !v21 )
  {
LABEL_48:
    ExFreePoolWithTag(TokenInformation, 0);
    ExFreePoolWithTag(P, 0);
    v27 = v16;
    goto LABEL_28;
  }
  if ( RtlCreateAcl(v21, v20, 2u) < 0
    || (RtlAddAce(v19, 2u, 0, v16, v19->AclSize - 8),
        v22 = RtlLengthSid(v5) + 16,
        v23 = (_ACL *)Win32AllocPoolZInitImpl(256LL, v22, 1702064981LL),
        (v24 = v23) == 0LL) )
  {
    ExFreePoolWithTag(TokenInformation, 0);
    ExFreePoolWithTag(P, 0);
    GreDeleteFastMutex(v16);
    goto LABEL_52;
  }
  if ( RtlCreateAcl(v23, v22, 2u) < 0
    || (LODWORD(LabelSid) = 7, RtlAddMandatoryAce(v24, 2u, 0, (ULONG)v5, 0x11u, LabelSid) < 0)
    || RtlSetDaclSecurityDescriptor(a1, 1u, v19, 0) < 0 )
  {
    v26 = TokenInformation;
    goto LABEL_27;
  }
  v25 = RtlSetSaclSecurityDescriptor(a1, 1u, v24, 0);
  v26 = TokenInformation;
  if ( v25 < 0 )
  {
LABEL_27:
    ExFreePoolWithTag(v26, 0);
    ExFreePoolWithTag(P, 0);
    GreDeleteFastMutex(v16);
    GreDeleteFastMutex((char *)v19);
    v27 = (char *)v24;
LABEL_28:
    GreDeleteFastMutex(v27);
LABEL_29:
    v28 = (char *)v13;
LABEL_30:
    GreDeleteFastMutex(v28);
LABEL_31:
    v7 = v36;
    goto LABEL_6;
  }
  ExFreePoolWithTag(TokenInformation, 0);
  ExFreePoolWithTag(P, 0);
  GreDeleteFastMutex(v16);
  GreDeleteFastMutex((char *)v13);
  ExFreePoolWithTag(v36, 0);
  return 1LL;
}
