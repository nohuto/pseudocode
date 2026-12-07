/*
 * XREFs of DrvDbGetSecurityDescriptor
 * Callers:
 *     DrvDbLoadDatabaseNode
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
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

void *DrvDbGetSecurityDescriptor()
{
  void *v0; // r13
  ULONG v1; // ebx
  PVOID Pool2; // rax
  void *Address; // r12
  PVOID v4; // rax
  void *v5; // r14
  PVOID v6; // rax
  void *v7; // rsi
  ULONG v8; // eax
  PVOID v9; // rax
  void *v10; // rdi
  ULONG v11; // ebx
  ULONG v12; // ebx
  ULONG v13; // ebx
  ACL *v14; // rax
  ACL *v15; // r15
  ULONG v16; // eax
  PVOID v17; // rax
  void *v18; // rbx
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp+40h] BYREF
  _SID_IDENTIFIER_AUTHORITY v23; // [rsp+A8h] [rbp+48h] BYREF
  _SID_IDENTIFIER_AUTHORITY v24; // [rsp+B0h] [rbp+50h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_DWORD *)v23.Value = 0;
  v0 = 0LL;
  *(_WORD *)&v23.Value[4] = 768;
  *(_DWORD *)v24.Value = 0;
  *(_WORD *)&v24.Value[4] = 256;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v21 = 0LL;
  v1 = RtlLengthRequiredSid(1u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v1, 'BDDP');
  Address = Pool2;
  if ( Pool2 )
  {
    if ( RtlInitializeSid(Pool2, &IdentifierAuthority, 1u) >= 0 )
    {
      *RtlSubAuthoritySid(Address, 0) = 18;
      if ( RtlValidSid(Address) )
      {
        v4 = ExAllocatePool2(POOL_FLAG_PAGED, v1, 'BDDP');
        v5 = v4;
        if ( v4 )
        {
          if ( RtlInitializeSid(v4, &v23, 1u) >= 0 )
          {
            *RtlSubAuthoritySid(v5, 0) = 4;
            if ( RtlValidSid(v5) )
            {
              v6 = ExAllocatePool2(POOL_FLAG_PAGED, v1, 'BDDP');
              v7 = v6;
              if ( v6 )
              {
                if ( RtlInitializeSid(v6, &v24, 1u) >= 0 )
                {
                  *RtlSubAuthoritySid(v7, 0) = 0;
                  if ( RtlValidSid(v7) )
                  {
                    v8 = RtlLengthRequiredSid(2u);
                    v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'BDDP');
                    v10 = v9;
                    if ( v9 )
                    {
                      if ( RtlInitializeSid(v9, &IdentifierAuthority, 2u) >= 0 )
                      {
                        *RtlSubAuthoritySid(v10, 0) = 32;
                        *RtlSubAuthoritySid(v10, 1u) = 544;
                        if ( RtlValidSid(v10) )
                        {
                          v11 = RtlLengthSid(v7);
                          v12 = RtlLengthSid(v5) + v11;
                          v13 = RtlLengthSid(Address) + 32 + v12;
                          v14 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'BDDP');
                          v15 = v14;
                          if ( v14 )
                          {
                            if ( RtlCreateAcl(v14, v13, 2u) >= 0
                              && (int)RtlpAddKnownAce(v15, 2u, 2, 983103, (unsigned __int8 *)Address, 0) >= 0
                              && (int)RtlpAddKnownAce(v15, 2u, 2, 0x20000, (unsigned __int8 *)v5, 0) >= 0
                              && (int)RtlpAddKnownAce(v15, 2u, 2, 131097, (unsigned __int8 *)v7, 0) >= 0
                              && RtlCreateSecurityDescriptor(SecurityDescriptor, 1u) >= 0
                              && RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v15, 0) >= 0
                              && RtlSetOwnerSecurityDescriptor(SecurityDescriptor, v10, 1u) >= 0
                              && RtlSetGroupSecurityDescriptor(SecurityDescriptor, v10, 1u) >= 0 )
                            {
                              WORD1(SecurityDescriptor[0]) |= 0x1400u;
                              if ( RtlValidSecurityDescriptor(SecurityDescriptor) )
                              {
                                v16 = RtlLengthSecurityDescriptor(SecurityDescriptor);
                                *(_DWORD *)IdentifierAuthority.Value = v16;
                                if ( v16 >= 0x28 )
                                {
                                  v17 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'BDDP');
                                  v18 = v17;
                                  if ( v17 )
                                  {
                                    if ( RtlAbsoluteToSelfRelativeSD(
                                           SecurityDescriptor,
                                           v17,
                                           (PULONG)IdentifierAuthority.Value) < 0 )
                                    {
                                      ExFreePoolWithTag(v18, 0);
                                    }
                                    else
                                    {
                                      v0 = v18;
                                    }
                                  }
                                }
                              }
                            }
                            ExFreePoolWithTag(v15, 0);
                          }
                        }
                      }
                      ExFreePoolWithTag(v10, 0);
                    }
                  }
                }
                ExFreePoolWithTag(v7, 0);
              }
            }
          }
          ExFreePoolWithTag(v5, 0);
        }
      }
    }
    ExFreePoolWithTag(Address, 0);
  }
  return v0;
}
