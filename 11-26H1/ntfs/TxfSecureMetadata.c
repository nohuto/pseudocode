/*
 * XREFs of TxfSecureMetadata @ 0x14003D16C
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x140194A80 (NtfsCacheSharedSecurityByDescriptor.c)
 */

void __fastcall TxfSecureMetadata(int a1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  char v5; // r15
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContext; // r12
  ULONG v7; // eax
  unsigned __int8 *PoolWithTag; // rbx
  ULONG v9; // eax
  unsigned __int8 *v10; // r14
  ACL *v11; // r14
  PSID v12; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  ULONG v14; // ebx
  __int64 v15; // rax
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+48h] [rbp-A0h] BYREF
  PSID P; // [rsp+50h] [rbp-98h]
  int v18; // [rsp+58h] [rbp-90h]
  PSID Sid; // [rsp+60h] [rbp-88h]
  struct _SECURITY_SUBJECT_CONTEXT *v20; // [rsp+68h] [rbp-80h]
  ACL *v21; // [rsp+70h] [rbp-78h]
  volatile signed __int32 *v22; // [rsp+78h] [rbp-70h]
  __int64 v23; // [rsp+80h] [rbp-68h]
  _BYTE SecurityDescriptor[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-40h]
  volatile signed __int32 *IdentifierAuthority; // [rsp+B0h] [rbp-38h] BYREF

  v23 = a2;
  v21 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  v18 = 0;
  v5 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v25 = 0LL;
  LODWORD(IdentifierAuthority) = 0;
  WORD2(IdentifierAuthority) = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         0x20uLL,
                                                         0x3066744Eu);
  v20 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v7 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 0x3066744Eu);
  P = PoolWithTag;
  RtlInitializeSid(PoolWithTag, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v9 = RtlLengthRequiredSid(1u);
  v10 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x3066744Eu);
  Sid = v10;
  RtlInitializeSid(v10, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v10, 0) = 18;
  LODWORD(PoolWithTag) = 4 * (PoolWithTag[1] + v10[1]) + 56;
  v11 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)PoolWithTag, 0x3066744Eu);
  v21 = v11;
  if ( RtlCreateAcl(v11, (ULONG)PoolWithTag, 2u) < 0 )
  {
LABEL_9:
    v12 = P;
    goto LABEL_10;
  }
  v12 = P;
  if ( RtlAddAccessAllowedAce(v11, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x80000000, P) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(0LL, SecurityDescriptor, &NewDescriptor, 0, SubjectContext, GenericMapping, PoolType) < 0 )
    {
      NewDescriptor = 0LL;
      goto LABEL_10;
    }
    v14 = RtlLengthSecurityDescriptor(NewDescriptor);
    SeReleaseSubjectContext(SubjectContext);
    ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
    v5 = 1;
    v4 = *(volatile signed __int32 **)(a2 + 208);
    v22 = v4;
    v18 = *(_DWORD *)(a2 + 280);
    *(_QWORD *)(a2 + 208) = 0LL;
    v15 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v14, 1);
    *(_QWORD *)(a2 + 208) = v15;
    *(_DWORD *)(a2 + 280) = *(_DWORD *)(v15 + 12);
    NtfsUpdateStandardInformation(a1, a2);
    goto LABEL_9;
  }
LABEL_10:
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag(SubjectContext, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(v12, 0);
  ExFreePoolWithTag(Sid, 0);
  if ( v4 )
  {
    IdentifierAuthority = v4;
    NtfsDereferenceSharedSecurity(&IdentifierAuthority);
  }
  if ( v5 )
    ExReleasePushLockEx(a2 + 216, 0LL);
}
