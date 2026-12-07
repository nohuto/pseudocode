/*
 * XREFs of ?DpiIndirectEscapeAccessCheck@@YAJXZ
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     __security_check_cookie
 */

__int64 DpiIndirectEscapeAccessCheck(void)
{
  ULONG v0; // eax
  PVOID Pool2; // r15
  ULONG v2; // eax
  PVOID v3; // rdi
  ULONG v4; // eax
  PVOID v5; // rsi
  ULONG v6; // eax
  PVOID v7; // rax
  void *v8; // r14
  NTSTATUS Acl; // r12d
  ULONG v11; // ebx
  ULONG v12; // ebx
  ULONG v13; // ebx
  ULONG v14; // r12d
  _ACL *v15; // rax
  _ACL *v16; // rbx
  BOOLEAN v17; // al
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-89h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-81h]
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-79h]
  KPROCESSOR_MODE AccessMode[8]; // [rsp+38h] [rbp-71h]
  PACCESS_MASK GrantedAccess; // [rsp+40h] [rbp-69h]
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-59h] BYREF
  ACCESS_MASK v24; // [rsp+54h] [rbp-55h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-51h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v27; // [rsp+98h] [rbp-11h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp-9h] BYREF
  GENERIC_MAPPING v29; // [rsp+A8h] [rbp-1h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  v27 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  v0 = RtlLengthRequiredSid(2u);
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v0, 'trpD');
  v2 = RtlLengthRequiredSid(1u);
  v3 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v2, 'trpD');
  v4 = RtlLengthRequiredSid(6u);
  v5 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, 'trpD');
  v6 = RtlLengthRequiredSid(6u);
  v7 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v6, 'trpD');
  v8 = v7;
  if ( Pool2 && v3 && v5 && v7 )
  {
    *(_DWORD *)IdentifierAuthority.Value = 0;
    *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
    RtlInitializeSid(Pool2, &IdentifierAuthority, 2u);
    *RtlSubAuthoritySid(Pool2, 0) = 32;
    *RtlSubAuthoritySid(Pool2, 1u) = 544;
    RtlInitializeSid(v3, &IdentifierAuthority, 1u);
    *RtlSubAuthoritySid(v3, 0) = 18;
    RtlInitializeSidEx(v5, &IdentifierAuthority, 6u, 84LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    LODWORD(GrantedAccess) = 2109097600;
    *(_DWORD *)AccessMode = 1466607281;
    LODWORD(GenericMapping) = -1424805804;
    LODWORD(Privileges) = 1617898341;
    PreviouslyGrantedAccess[0] = -123880637;
    RtlInitializeSidEx(
      v8,
      &IdentifierAuthority,
      6u,
      80LL,
      *(_QWORD *)PreviouslyGrantedAccess,
      Privileges,
      GenericMapping,
      *(_QWORD *)AccessMode,
      GrantedAccess);
    v11 = RtlLengthSid(v8);
    v12 = RtlLengthSid(v5) + v11;
    v13 = RtlLengthSid(v3) + v12;
    v14 = v13 + RtlLengthSid(Pool2) + 56;
    v15 = (_ACL *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v14, 'trpD');
    v16 = v15;
    if ( v15 )
    {
      Acl = RtlCreateAcl(v15, v14, 2u);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v16, 2u, 0x1F0000u, v3);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v16, 2u, 0x1F0000u, Pool2);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAce(v16, 2u, 0x1F0000u, v5);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAce(v16, 2u, 0x1F0000u, v8);
              if ( Acl >= 0 )
              {
                Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v16, 0);
                if ( Acl >= 0 )
                {
                  v24 = 0;
                  v29.GenericRead = 0x20000;
                  v29.GenericWrite = 0x20000;
                  v29.GenericExecute = 0x20000;
                  v29.GenericAll = 2031616;
                  AccessStatus = 0;
                  v17 = SeAccessCheck(
                          SecurityDescriptor,
                          &SubjectContext,
                          0,
                          0x1F0000u,
                          0,
                          0LL,
                          &v29,
                          1,
                          &v24,
                          &AccessStatus);
                  Acl = AccessStatus;
                  if ( v17 )
                  {
                    Acl = 0;
                  }
                }
              }
            }
          }
        }
      }
      ExFreePoolWithTag(v16, 0);
    }
    else
    {
      Acl = STATUS_NO_MEMORY;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1359;
    }
  }
  else
  {
    Acl = STATUS_NO_MEMORY;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1368;
  }
  SeReleaseSubjectContext(&SubjectContext);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)Acl;
}
