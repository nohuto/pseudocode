/*
 * XREFs of WdipAccessCheck
 * Callers:
 *     WdiUpdateSem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlSetDaclSecurityDescriptor
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 WdipAccessCheck()
{
  ULONG v0; // eax
  _DWORD *Pool2; // rax
  _DWORD *v2; // rdi
  ACL *v4; // rbx
  unsigned __int8 *v5; // rax
  int v6; // r14d
  ACL *v7; // rax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-29h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+54h] [rbp-25h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+5Ch] [rbp-1Dh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-19h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+80h] [rbp+7h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  GenericMapping.GenericWrite = 0x20000;
  GenericMapping.GenericExecute = 0x20000;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  GenericMapping.GenericRead = 131073;
  GenericMapping.GenericAll = 2031617;
  GrantedAccess = 0;
  AccessStatus = 0;
  v0 = RtlLengthRequiredSid(6u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v0, 'sIDW');
  v2 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v4 = 0LL;
  AccessStatus = RtlInitializeSid(Pool2, &IdentifierAuthority, 6u);
  if ( AccessStatus >= 0 )
  {
    v5 = (unsigned __int8 *)SeLocalSystemSid;
    v2[2] = 80;
    v2[3] = -1324354722;
    v2[4] = 78537857;
    v2[5] = 698502321;
    v2[6] = 558674196;
    v2[7] = 1451644582;
    v6 = 4 * (*((unsigned __int8 *)v2 + 1) + *((unsigned __int8 *)SeAliasAdminsSid + 1) + v5[1]);
    v7 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v6 + 108), 'sIDW');
    v4 = v7;
    if ( v7 )
    {
      AccessStatus = RtlCreateSecurityDescriptor(v7, 1u);
      if ( AccessStatus >= 0 )
      {
        AccessStatus = RtlCreateAcl(v4 + 5, v6 + 68, 2u);
        if ( AccessStatus >= 0 )
        {
          AccessStatus = RtlAddAccessAllowedAce(v4 + 5, 2u, 1u, SeAliasAdminsSid);
          if ( AccessStatus >= 0 )
          {
            AccessStatus = RtlAddAccessAllowedAce(v4 + 5, 2u, 1u, SeLocalSystemSid);
            if ( AccessStatus >= 0 )
            {
              AccessStatus = RtlAddAccessAllowedAce(v4 + 5, 2u, 1u, v2);
              if ( AccessStatus >= 0 )
              {
                AccessStatus = RtlSetDaclSecurityDescriptor(v4, 1u, v4 + 5, 0);
                if ( AccessStatus >= 0 )
                {
                  SeCaptureSubjectContext(&SubjectContext);
                  SeAccessCheck(v4, &SubjectContext, 0, 1u, 0, 0LL, &GenericMapping, 1, &GrantedAccess, &AccessStatus);
                  SeReleaseSubjectContext(&SubjectContext);
                }
              }
            }
          }
        }
      }
    }
    else
    {
      AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  ExFreePoolWithTag(v2, 0);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)AccessStatus;
}
