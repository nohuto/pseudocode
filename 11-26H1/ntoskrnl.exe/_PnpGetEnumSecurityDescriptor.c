/*
 * XREFs of _PnpGetEnumSecurityDescriptor
 * Callers:
 *     _PnpCtxGetCachedNodeBaseKey
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSubAuthoritySid
 *     RtlValidSecurityDescriptor
 *     RtlValidSid
 */

void *PnpGetEnumSecurityDescriptor()
{
  void *v0; // rsi
  ULONG v1; // ebx
  ULONG v2; // ebx
  ULONG v3; // ebx
  ACL *Pool2; // rax
  ACL *v5; // rdi
  ULONG v6; // eax
  PVOID v7; // rax
  void *v8; // rbx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp-59h] BYREF
  _SID_IDENTIFIER_AUTHORITY v11; // [rsp+38h] [rbp-51h] BYREF
  _SID_IDENTIFIER_AUTHORITY v12; // [rsp+40h] [rbp-49h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v14; // [rsp+68h] [rbp-21h]
  unsigned __int8 Sid[12]; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int8 Address[12]; // [rsp+7Ch] [rbp-Dh] BYREF
  unsigned __int8 v17[12]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE Owner[20]; // [rsp+94h] [rbp+Bh] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v11.Value = 0;
  *(_DWORD *)v12.Value = 0;
  v14 = 0LL;
  *(_WORD *)&v11.Value[4] = 768;
  v0 = 0LL;
  *(_WORD *)&v12.Value[4] = 256;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( RtlInitializeSid(Sid, &IdentifierAuthority, 1u) >= 0 )
  {
    *RtlSubAuthoritySid(Sid, 0) = 18;
    if ( RtlValidSid(Sid) )
    {
      if ( RtlInitializeSid(Address, &v11, 1u) >= 0 )
      {
        *RtlSubAuthoritySid(Address, 0) = 4;
        if ( RtlValidSid(Address) )
        {
          if ( RtlInitializeSid(v17, &v12, 1u) >= 0 )
          {
            *RtlSubAuthoritySid(v17, 0) = 0;
            if ( RtlValidSid(v17) )
            {
              if ( RtlInitializeSid(Owner, &IdentifierAuthority, 2u) >= 0 )
              {
                *RtlSubAuthoritySid(Owner, 0) = 32;
                *RtlSubAuthoritySid(Owner, 1u) = 544;
                if ( RtlValidSid(Owner) )
                {
                  v1 = RtlLengthSid(v17);
                  v2 = RtlLengthSid(Address) + v1;
                  v3 = RtlLengthSid(Sid) + 32 + v2;
                  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v3, 'RPNP');
                  v5 = Pool2;
                  if ( Pool2 )
                  {
                    if ( RtlCreateAcl(Pool2, v3, 2u) >= 0
                      && (int)RtlpAddKnownAce(v5, 2u, 2, 983103, Sid, 0) >= 0
                      && (int)RtlpAddKnownAce(v5, 2u, 2, 0x20000, Address, 0) >= 0
                      && (int)RtlpAddKnownAce(v5, 2u, 2, 131097, v17, 0) >= 0
                      && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
                      && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v5, 0) >= 0
                      && RtlSetOwnerSecurityDescriptor(SecurityDescriptor, Owner, 1u) >= 0
                      && RtlSetGroupSecurityDescriptor(SecurityDescriptor, Owner, 1u) >= 0 )
                    {
                      WORD1(SecurityDescriptor[0]) |= 0x1400u;
                      if ( RtlValidSecurityDescriptor(SecurityDescriptor) )
                      {
                        v6 = RtlLengthSecurityDescriptor(SecurityDescriptor);
                        *(_DWORD *)IdentifierAuthority.Value = v6;
                        if ( v6 >= 0x28 )
                        {
                          v7 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'RPNP');
                          v8 = v7;
                          if ( v7 )
                          {
                            if ( RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v7, (PULONG)IdentifierAuthority.Value) < 0 )
                            {
                              ExFreePoolWithTag(v8, 0);
                            }
                            else
                            {
                              v0 = v8;
                            }
                          }
                        }
                      }
                    }
                    ExFreePoolWithTag(v5, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v0;
}
