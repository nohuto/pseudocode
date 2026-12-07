/*
 * XREFs of PopCreateHiberFileSecurityDescriptor
 * Callers:
 *     PopCreateHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlGetAce
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSubAuthoritySid
 */

ACL *PopCreateHiberFileSecurityDescriptor()
{
  ACL *v0; // rbx
  ULONG v1; // eax
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *Address; // rsi
  ACL *v4; // rdi
  int v5; // eax
  __int64 v6; // rbp
  ACL *v7; // rax
  ACL *v8; // rax
  NTSTATUS SecurityDescriptor; // eax
  ACL *v10; // rcx
  _BYTE *IdentifierAuthority; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  WORD2(IdentifierAuthority) = 256;
  LODWORD(IdentifierAuthority) = 0;
  v1 = RtlLengthRequiredSid(1u);
  Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'rbih');
  Address = Pool2;
  if ( !Pool2 )
  {
    return v0;
  }
  v4 = 0LL;
  if ( RtlInitializeSid(Pool2, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 1u) >= 0 )
  {
    *RtlSubAuthoritySid(Address, 0) = 0;
    v5 = 4 * Address[1];
    v6 = (unsigned int)(v5 + 24);
    if ( (unsigned int)v6 >= v5 + 16 )
    {
      v7 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v6, 'rbih');
      v4 = v7;
      if ( v7 )
      {
        if ( RtlCreateAcl(v7, v6, 2u) >= 0 && (int)RtlpAddKnownAce(v4, 2u, 0, 0x10000, Address, 0) >= 0 )
        {
          IdentifierAuthority = 0LL;
          RtlGetAce(v4, 0, (PVOID *)&IdentifierAuthority);
          IdentifierAuthority[1] |= 2u;
          v8 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v6 + 40, 'rbih');
          v0 = v8;
          if ( v8 )
          {
            memmove(&v8[5], v4, (unsigned int)v6);
            SecurityDescriptor = RtlCreateSecurityDescriptor(v0, 1u);
            v10 = v0;
            if ( SecurityDescriptor >= 0 )
            {
              if ( RtlSetDaclSecurityDescriptor(v0, 1u, v0 + 5, 0) >= 0 )
              {
                goto LABEL_12;
              }
              v10 = v0;
            }
            ExFreePoolWithTag(v10, 0);
          }
        }
      }
    }
  }
LABEL_12:
  ExFreePoolWithTag(Address, 0);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return v0;
}
