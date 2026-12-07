/*
 * XREFs of PiAuGetStateDirectorySecurityObject
 * Callers:
 *     PiOpenDirectoryWithRoot
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall PiAuGetStateDirectorySecurityObject(char a1, _QWORD *a2)
{
  ULONG v4; // edi
  ULONG v5; // ebx
  SIZE_T v6; // rbx
  ACL *Pool2; // rax
  ACL *v8; // rsi
  int Acl; // ebx
  void *v10; // rdi
  PSID v11; // r14
  ULONG v12; // eax
  PVOID v13; // rax
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  ULONG BufferLength; // [rsp+A0h] [rbp+40h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v16 = 0LL;
  v4 = RtlLengthSid(SeLocalSystemSid);
  v5 = RtlLengthSid(SeAliasAdminsSid);
  v6 = 2 * (v4 + v5 + RtlLengthSid(SeExports->SeUserModeDriversSid)) + 56;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v6, '  pP');
  v8 = Pool2;
  if ( Pool2 )
  {
    v10 = 0LL;
    Acl = RtlCreateAcl(Pool2, v6, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlpAddKnownAce(v8, 2u, 3, 1245599, (unsigned __int8 *)SeLocalSystemSid, 0);
      if ( Acl >= 0 )
      {
        Acl = RtlpAddKnownAce(v8, 2u, 2, 32, (unsigned __int8 *)SeLocalSystemSid, 0);
        if ( Acl >= 0 )
        {
          Acl = RtlpAddKnownAce(v8, 2u, 3, a1 != 0 ? 1245599 : 1179785, (unsigned __int8 *)SeAliasAdminsSid, 0);
          if ( Acl >= 0 )
          {
            Acl = RtlpAddKnownAce(v8, 2u, 2, 32, (unsigned __int8 *)SeAliasAdminsSid, 0);
            if ( Acl >= 0 )
            {
              Acl = RtlpAddKnownAce(v8, 2u, 3, 1179785, (unsigned __int8 *)SeExports->SeUserModeDriversSid, 0);
              if ( Acl >= 0 )
              {
                Acl = RtlpAddKnownAce(v8, 2u, 2, 32, (unsigned __int8 *)SeExports->SeUserModeDriversSid, 0);
                if ( Acl >= 0 )
                {
                  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
                  if ( Acl >= 0 )
                  {
                    Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v8, 0);
                    if ( Acl >= 0 )
                    {
                      v11 = SeLocalSystemSid;
                      Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeLocalSystemSid, 0);
                      if ( Acl >= 0 )
                      {
                        Acl = RtlSetGroupSecurityDescriptor(SecurityDescriptor, v11, 0);
                        if ( Acl >= 0 )
                        {
                          if ( RtlValidSecurityDescriptor(SecurityDescriptor)
                            && (v12 = RtlLengthSecurityDescriptor(SecurityDescriptor), BufferLength = v12, v12 >= 0x28) )
                          {
                            v13 = ExAllocatePool2(POOL_FLAG_PAGED, v12, '  pP');
                            v10 = v13;
                            if ( v13 )
                            {
                              Acl = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v13, &BufferLength);
                              if ( Acl >= 0 )
                              {
                                *a2 = v10;
                                v10 = 0LL;
                              }
                            }
                            else
                            {
                              Acl = -1073741670;
                            }
                          }
                          else
                          {
                            Acl = -1073741595;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v8, 0);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
