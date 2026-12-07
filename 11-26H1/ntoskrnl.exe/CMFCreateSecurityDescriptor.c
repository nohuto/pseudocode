/*
 * XREFs of CMFCreateSecurityDescriptor
 * Callers:
 *     CMFCheckAccess
 *     CMFSystemThreadRoutine
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSubAuthoritySid
 *     RtlValidAcl
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall CMFCreateSecurityDescriptor(PVOID *a1, int *a2)
{
  _BYTE *v2; // r15
  PVOID *v4; // rsi
  unsigned int Acl; // ebx
  ULONG v6; // eax
  PVOID Pool2; // rax
  _BYTE *v8; // r14
  unsigned __int8 *v9; // r12
  _BYTE *Address; // r13
  unsigned __int8 *v11; // rsi
  ULONG v12; // eax
  _BYTE *v13; // rax
  unsigned __int8 *v14; // rax
  PULONG v15; // rax
  SIZE_T v16; // rdx
  _BYTE *v17; // rax
  PULONG v18; // rax
  SIZE_T v19; // rdx
  unsigned __int8 *v20; // rax
  PULONG v21; // rax
  int v22; // ecx
  SIZE_T v23; // rbx
  ACL *v24; // rax
  ACL *v25; // r14
  int v26; // r9d
  int v27; // r9d
  unsigned int v28; // esi
  unsigned int v29; // r9d
  int v30; // eax
  unsigned int v31; // r9d
  int v32; // eax
  int v33; // eax
  unsigned int v34; // esi
  PVOID v35; // rax
  unsigned __int8 v37; // [rsp+30h] [rbp-39h]
  unsigned __int8 v38; // [rsp+31h] [rbp-38h]
  unsigned __int8 *v39; // [rsp+38h] [rbp-31h]
  _SID_IDENTIFIER_AUTHORITY v40; // [rsp+40h] [rbp-29h] BYREF
  _SID_IDENTIFIER_AUTHORITY v41; // [rsp+48h] [rbp-21h] BYREF
  void *v42; // [rsp+50h] [rbp-19h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-11h]
  _OWORD SecurityDescriptor[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v45; // [rsp+80h] [rbp+17h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int8 v48; // [rsp+E8h] [rbp+7Fh]

  v2 = 0LL;
  *(_WORD *)&v41.Value[4] = 1280;
  *(_DWORD *)v41.Value = 0;
  v45 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  *(_DWORD *)v40.Value = 0;
  v4 = a1;
  *(_WORD *)&v40.Value[4] = 3840;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  *a1 = 0LL;
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl >> 30 == 3 )
  {
    goto LABEL_73;
  }
  v6 = RtlLengthRequiredSid(1u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'cmfP');
  v42 = Pool2;
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = 0LL;
    Address = 0LL;
    v11 = 0LL;
    Acl = RtlInitializeSid(Pool2, &IdentifierAuthority, 1u);
    if ( Acl >> 30 != 3 )
    {
      *RtlSubAuthoritySid(v8, 0) = 0;
      IdentifierAuthority.Value[0] = v8[1];
      v12 = RtlLengthRequiredSid(6u);
      v13 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'cmfP');
      Address = v13;
      if ( v13 )
      {
        RtlInitializeSid(v13, &v41, 6u);
        *RtlSubAuthoritySid(Address, 0) = 80;
        *RtlSubAuthoritySid(Address, 1u) = 956008885;
        *RtlSubAuthoritySid(Address, 2u) = -876444647;
        *RtlSubAuthoritySid(Address, 3u) = 1831038044;
        *RtlSubAuthoritySid(Address, 4u) = 1853292631;
        *RtlSubAuthoritySid(Address, 5u) = -2023488832;
        v48 = Address[1];
        NumberOfBytes = RtlLengthRequiredSid(2u);
        v14 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'cmfP');
        v39 = v14;
        v11 = v14;
        if ( v14 )
        {
          Acl = RtlInitializeSid(v14, &v40, 2u);
          if ( Acl >> 30 == 3 )
          {
            goto LABEL_64;
          }
          *RtlSubAuthoritySid(v11, 0) = 2;
          v15 = RtlSubAuthoritySid(v11, 1u);
          v16 = NumberOfBytes;
          *v15 = 1;
          v37 = v11[1];
          v17 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'cmfP');
          v2 = v17;
          if ( v17 )
          {
            Acl = RtlInitializeSid(v17, &v40, 2u);
            if ( Acl >> 30 == 3 )
            {
              goto LABEL_64;
            }
            *RtlSubAuthoritySid(v2, 0) = 2;
            v18 = RtlSubAuthoritySid(v2, 1u);
            v19 = NumberOfBytes;
            *v18 = 2;
            v38 = v2[1];
            v20 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, v19, 'cmfP');
            v9 = v20;
            if ( v20 )
            {
              Acl = RtlInitializeSid(v20, &v41, 2u);
              if ( Acl >> 30 != 3 )
              {
                *RtlSubAuthoritySid(v9, 0) = 32;
                v21 = RtlSubAuthoritySid(v9, 1u);
                v22 = v48;
                *v21 = 544;
                v23 = 4 * (IdentifierAuthority.Value[0] + v22 + v37 + v38 + (unsigned int)v9[1]) + 108;
                v24 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v23, 'cmfP');
                v25 = v24;
                if ( v24 )
                {
                  Acl = RtlCreateAcl(v24, v23, 2u);
                  if ( Acl >> 30 != 3 )
                  {
                    v26 = 0x10000000;
                    if ( a2 )
                    {
                      v26 = a2[3] & 0xFFFFFFF;
                    }
                    Acl = RtlpAddKnownAce(v25, 2u, 3, v26, Address, 0);
                    if ( Acl >> 30 != 3 )
                    {
                      v27 = 0x10000000;
                      if ( a2 )
                      {
                        v27 = a2[3] & 0xFFFFFFF;
                      }
                      Acl = RtlpAddKnownAce(v25, 2u, 3, v27, v9, 0);
                      if ( Acl >> 30 != 3 )
                      {
                        v28 = 0x80000000;
                        v29 = 0x80000000;
                        if ( a2 )
                        {
                          v30 = *a2;
                          if ( (*a2 & 0x40000000) != 0 )
                          {
                            v30 |= a2[1];
                          }
                          if ( (v30 & 0x20000000) != 0 )
                          {
                            v30 |= a2[2];
                          }
                          if ( (v30 & 0x10000000) != 0 )
                          {
                            v29 = a2[3];
                          }
                          v29 = (v30 | v29) & 0xFFFFFFF;
                        }
                        Acl = RtlpAddKnownAce(v25, 2u, 3, v29, (unsigned __int8 *)v42, 0);
                        if ( Acl >> 30 != 3 )
                        {
                          v31 = 0x80000000;
                          if ( a2 )
                          {
                            v32 = *a2;
                            if ( (*a2 & 0x40000000) != 0 )
                            {
                              v32 |= a2[1];
                            }
                            if ( (v32 & 0x20000000) != 0 )
                            {
                              v32 |= a2[2];
                            }
                            if ( (v32 & 0x10000000) != 0 )
                            {
                              v31 = a2[3];
                            }
                            v31 = (v32 | v31) & 0xFFFFFFF;
                          }
                          Acl = RtlpAddKnownAce(v25, 2u, 3, v31, v39, 0);
                          if ( Acl >> 30 != 3 )
                          {
                            if ( a2 )
                            {
                              v33 = *a2;
                              if ( (*a2 & 0x40000000) != 0 )
                              {
                                v33 |= a2[1];
                              }
                              if ( (v33 & 0x20000000) != 0 )
                              {
                                v33 |= a2[2];
                              }
                              v34 = v33 | 0x80000000;
                              if ( (v33 & 0x10000000) != 0 )
                              {
                                v34 |= a2[3];
                              }
                              v28 = v34 & 0xFFFFFFF;
                            }
                            Acl = RtlpAddKnownAce(v25, 2u, 3, v28, v2, 0);
                            if ( Acl >> 30 != 3 )
                            {
                              if ( RtlValidAcl(v25) )
                              {
                                Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v25, 0);
                                if ( Acl >> 30 != 3 )
                                {
                                  Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, Address, 0);
                                  if ( Acl >> 30 != 3 )
                                  {
                                    if ( RtlValidSecurityDescriptor(SecurityDescriptor) )
                                    {
                                      *(_DWORD *)IdentifierAuthority.Value = 0;
                                      Acl = RtlAbsoluteToSelfRelativeSD(
                                              SecurityDescriptor,
                                              0LL,
                                              (PULONG)IdentifierAuthority.Value);
                                      if ( *(_DWORD *)IdentifierAuthority.Value )
                                      {
                                        v35 = ExAllocatePool2(
                                                POOL_FLAG_PAGED,
                                                *(unsigned int *)IdentifierAuthority.Value,
                                                'cmfP');
                                        *a1 = v35;
                                        if ( v35 )
                                        {
                                          Acl = RtlAbsoluteToSelfRelativeSD(
                                                  SecurityDescriptor,
                                                  v35,
                                                  (PULONG)IdentifierAuthority.Value);
                                        }
                                        else
                                        {
                                          Acl = -1073741801;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      Acl = -1073741703;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                Acl = -1073741705;
                              }
                            }
                          }
                        }
                        v11 = v39;
                      }
                    }
                  }
                  ExFreePoolWithTag(v25, 0);
                }
                else
                {
                  Acl = -1073741801;
                }
                v8 = v42;
              }
              goto LABEL_64;
            }
          }
        }
      }
      Acl = -1073741801;
    }
LABEL_64:
    ExFreePoolWithTag(v8, 0);
    if ( Address )
    {
      ExFreePoolWithTag(Address, 0);
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    v4 = a1;
LABEL_73:
    if ( (Acl & 0x80000000) == 0 )
    {
      return Acl;
    }
    goto LABEL_74;
  }
  Acl = -1073741801;
LABEL_74:
  if ( *v4 )
  {
    ExFreePoolWithTag(*v4, 0);
    *v4 = 0LL;
  }
  return Acl;
}
