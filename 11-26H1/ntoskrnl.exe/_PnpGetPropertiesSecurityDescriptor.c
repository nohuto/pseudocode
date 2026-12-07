/*
 * XREFs of _PnpGetPropertiesSecurityDescriptor
 * Callers:
 *     _PnpOpenPropertiesKey
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlCreateAcl
 *     RtlLengthSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSubAuthoritySid
 *     RtlValidSecurityDescriptor
 *     RtlValidSid
 */

void *PnpGetPropertiesSecurityDescriptor()
{
  void *v0; // rdi
  ULONG v1; // ebx
  ACL *Pool2; // rax
  ACL *v3; // rsi
  ULONG v5; // eax
  PVOID v6; // rax
  void *v7; // rbx
  ULONG BufferLength; // [rsp+30h] [rbp-19h] BYREF
  _QWORD SecurityDescriptor[5]; // [rsp+38h] [rbp-11h] BYREF
  _DWORD Sid[4]; // [rsp+60h] [rbp+17h] BYREF

  Sid[0] = 257;
  Sid[1] = 83886080;
  v0 = 0LL;
  *RtlSubAuthoritySid(Sid, 0) = 18;
  if ( RtlValidSid(Sid) )
  {
    v1 = RtlLengthSid(Sid) + 16;
    Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'RPNP');
    v3 = Pool2;
    if ( Pool2 )
    {
      if ( RtlCreateAcl(Pool2, v1, 2u) >= 0 && (int)RtlpAddKnownAce(v3, 2u, 2, 983103, (unsigned __int8 *)Sid, 0) >= 0 )
      {
        SecurityDescriptor[0] = 336003073LL;
        SecurityDescriptor[1] = Sid;
        SecurityDescriptor[3] = 0LL;
        SecurityDescriptor[2] = Sid;
        SecurityDescriptor[4] = v3;
        if ( RtlValidSecurityDescriptor(SecurityDescriptor) )
        {
          v5 = RtlLengthSecurityDescriptor(SecurityDescriptor);
          BufferLength = v5;
          if ( v5 >= 0x28 )
          {
            v6 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'RPNP');
            v7 = v6;
            if ( v6 )
            {
              if ( RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v6, &BufferLength) < 0 )
              {
                ExFreePoolWithTag(v7, 0);
              }
              else
              {
                v0 = v7;
              }
            }
          }
        }
      }
      ExFreePoolWithTag(v3, 0);
    }
  }
  return v0;
}
