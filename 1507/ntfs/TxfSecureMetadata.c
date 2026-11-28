/*
 * XREFs of TxfSecureMetadata @ 0x1C00225D8
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 */

void __fastcall TxfSecureMetadata(int a1, __int64 a2)
{
  _DWORD *v4; // rsi
  struct _SECURITY_SUBJECT_CONTEXT *SubjectContext; // r15
  ULONG v6; // eax
  unsigned __int8 *PoolWithTag; // r13
  ULONG v8; // eax
  unsigned __int8 *v9; // rbx
  SIZE_T v10; // rbx
  ACL *v11; // r14
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v13; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+40h] [rbp-A8h] BYREF
  _DWORD *v15; // [rsp+48h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+50h] [rbp-98h]
  __int64 v17; // [rsp+58h] [rbp-90h]
  int v18; // [rsp+60h] [rbp-88h]
  struct _SECURITY_SUBJECT_CONTEXT *v19; // [rsp+68h] [rbp-80h]
  unsigned __int8 *v20; // [rsp+70h] [rbp-78h]
  ACL *v21; // [rsp+78h] [rbp-70h]
  _DWORD *v22; // [rsp+80h] [rbp-68h]
  _BYTE SecurityDescriptor[40]; // [rsp+88h] [rbp-60h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B0h] [rbp-38h] BYREF

  v17 = a2;
  v21 = 0LL;
  NewDescriptor = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
  v19 = SubjectContext;
  SeCaptureSubjectContext(SubjectContext);
  v6 = RtlLengthRequiredSid(2u);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x3066744Eu);
  v20 = PoolWithTag;
  RtlInitializeSid(PoolWithTag, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(PoolWithTag, 0) = 32;
  *RtlSubAuthoritySid(PoolWithTag, 1u) = 544;
  v8 = RtlLengthRequiredSid(1u);
  v9 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x3066744Eu);
  Sid = v9;
  RtlInitializeSid(v9, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v9, 0) = 18;
  v10 = 4 * (PoolWithTag[1] + (unsigned int)v9[1]) + 56;
  v11 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x3066744Eu);
  v21 = v11;
  if ( RtlCreateAcl(v11, v10, 2u) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x10000000u, Sid) >= 0
    && RtlAddAccessAllowedAce(v11, 2u, 0x80000000, PoolWithTag) >= 0
    && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
    && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0) >= 0 )
  {
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAssignSecurity(0LL, SecurityDescriptor, &NewDescriptor, 0, SubjectContext, GenericMapping, PagedPool) >= 0 )
    {
      RtlLengthSecurityDescriptor(NewDescriptor);
      SeReleaseSubjectContext(SubjectContext);
      v4 = *(_DWORD **)(a2 + 192);
      v22 = v4;
      v18 = *(_DWORD *)(a2 + 248);
      if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
      {
        v13 = NtfsCacheSharedSecurityByDescriptor(a1);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 672LL));
        *(_QWORD *)(a2 + 192) = v13;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 672LL));
      }
      else
      {
        *(_QWORD *)(a2 + 192) = 0LL;
        *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityByDescriptor(a1);
      }
      *(_DWORD *)(a2 + 248) = *(_DWORD *)(*(_QWORD *)(a2 + 192) + 12LL);
      NtfsUpdateStandardInformation(a1, a2);
    }
    else
    {
      NewDescriptor = 0LL;
    }
  }
  if ( NewDescriptor )
    SeDeassignSecurity(&NewDescriptor);
  if ( SubjectContext )
    ExFreePoolWithTag(SubjectContext, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
  ExFreePoolWithTag(Sid, 0);
  if ( v4 )
  {
    v15 = v4;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 672LL));
    RemoveReferenceSharedSecurityUnsafe(&v15);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 672LL));
  }
}
