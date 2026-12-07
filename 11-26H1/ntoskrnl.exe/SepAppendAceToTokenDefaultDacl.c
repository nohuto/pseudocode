/*
 * XREFs of SepAppendAceToTokenDefaultDacl
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddAccessAllowedAce
 *     RtlAddAce
 *     RtlCreateAcl
 *     RtlFindAceBySid
 *     RtlGetAce
 *     RtlQueryInformationAcl
 *     SepAppendDefaultDacl
 *     SepExpandDynamic
 *     SepFreeDefaultDacl
 */

__int64 __fastcall SepAppendAceToTokenDefaultDacl(__int64 a1, unsigned __int8 *a2)
{
  ACL *v2; // rdi
  int AclSize; // esi
  int Acl; // ebx
  SIZE_T v7; // r12
  ACL *Pool2; // rax
  ACL *v9; // rsi
  ULONG AclInformation; // [rsp+30h] [rbp-58h] BYREF
  PVOID Ace; // [rsp+38h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+48h] [rbp-40h]

  v2 = *(ACL **)(a1 + 184);
  Ace = 0LL;
  v13 = 0LL;
  v14 = 0;
  AclInformation = 0;
  if ( !v2 || RtlFindAceBySid((__int64)v2, a2, 0LL) )
  {
    return 0;
  }
  else
  {
    AclSize = v2->AclSize;
    Acl = RtlQueryInformationAcl(v2, &AclInformation, 4u, AclRevisionInformation);
    if ( Acl >= 0 )
    {
      Acl = RtlQueryInformationAcl(v2, &v13, 0xCu, AclSizeInformation);
      if ( Acl >= 0 )
      {
        v7 = (AclSize + 4 * a2[1] + 19) & 0xFFFFFFFC;
        Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'cAeS');
        v9 = Pool2;
        if ( Pool2 )
        {
          Acl = RtlCreateAcl(Pool2, v7, AclInformation);
          if ( Acl >= 0 )
          {
            Acl = RtlGetAce(v2, 0, &Ace);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAce(v9, AclInformation, 0, Ace, HIDWORD(v13) - 8);
              if ( Acl >= 0 )
              {
                Acl = RtlAddAccessAllowedAce(v9, AclInformation, 0x10000000u, a2);
                if ( Acl >= 0 )
                {
                  Acl = SepExpandDynamic(
                          a1,
                          (v7 + 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL) + 11) & 0xFFFFFFFC);
                  if ( Acl >= 0 )
                  {
                    SepFreeDefaultDacl(a1);
                    SepAppendDefaultDacl(a1, (unsigned __int16 *)v9);
                  }
                }
              }
            }
          }
          ExFreePoolWithTag(v9, 0);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
  }
  return (unsigned int)Acl;
}
