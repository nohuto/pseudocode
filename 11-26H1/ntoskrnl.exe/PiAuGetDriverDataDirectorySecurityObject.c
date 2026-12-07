/*
 * XREFs of PiAuGetDriverDataDirectorySecurityObject
 * Callers:
 *     PiCreateDriverDataDirectoryRoot
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlAddAccessAllowedAceEx
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall PiAuGetDriverDataDirectorySecurityObject(_QWORD *a1)
{
  ULONG v2; // ebx
  ACL *Pool2; // rax
  ACL *v4; // rsi
  NTSTATUS Acl; // ebx
  void *v6; // rdi
  PSID v7; // r14
  ULONG v8; // eax
  PVOID v9; // rax
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  ULONG BufferLength; // [rsp+A8h] [rbp+40h] BYREF

  v12 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v2 = 4
     * (*((unsigned __int8 *)SeLocalSystemSid + 1)
      + *((unsigned __int8 *)SeAliasAdminsSid + 1)
      + *((unsigned __int8 *)SeExports->SeUserModeDriversSid + 1))
     + 56;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v2, '  pP');
  v4 = Pool2;
  if ( Pool2 )
  {
    v6 = 0LL;
    Acl = RtlCreateAcl(Pool2, v2, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAceEx(v4, 2u, 3u, 0x10000000u, SeLocalSystemSid);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAceEx(v4, 2u, 3u, 0x10000000u, SeAliasAdminsSid);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAceEx(v4, 2u, 3u, 0x10000000u, SeExports->SeUserModeDriversSid);
          if ( Acl >= 0 )
          {
            Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
            if ( Acl >= 0 )
            {
              Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v4, 0);
              if ( Acl >= 0 )
              {
                v7 = SeLocalSystemSid;
                Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeLocalSystemSid, 0);
                if ( Acl >= 0 )
                {
                  Acl = RtlSetGroupSecurityDescriptor(SecurityDescriptor, v7, 0);
                  if ( Acl >= 0 )
                  {
                    if ( RtlValidSecurityDescriptor(SecurityDescriptor)
                      && (v8 = RtlLengthSecurityDescriptor(SecurityDescriptor), BufferLength = v8, v8 >= 0x28) )
                    {
                      v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8, '  pP');
                      v6 = v9;
                      if ( v9 )
                      {
                        Acl = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v9, &BufferLength);
                        if ( Acl >= 0 )
                        {
                          *a1 = v6;
                          v6 = 0LL;
                        }
                      }
                      else
                      {
                        Acl = STATUS_INSUFFICIENT_RESOURCES;
                      }
                    }
                    else
                    {
                      Acl = STATUS_INTERNAL_ERROR;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v4, 0);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
