/*
 * XREFs of SepConstructMandatoryAccessControlList
 * Callers:
 *     SepGetMandatoryAccessControlList
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlCreateAcl
 *     SepResolveAntiTamperEntrySids
 */

__int64 __fastcall SepConstructMandatoryAccessControlList(__int64 a1, __int64 a2, ACL **a3)
{
  unsigned int Acl; // edi
  __int64 v4; // rax
  __int64 v7; // rsi
  int v8; // r15d
  ULONG v9; // r14d
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // ecx
  ACL *Pool2; // rax
  ACL *v14; // rbx
  __int64 v15; // r14
  __int64 v16; // r15
  int v17; // eax
  int v18; // eax
  PSID Sid[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+50h] BYREF

  v21 = 0;
  Acl = 0;
  v4 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 - 24) ^ ((unsigned __int16)(a2 - 48) >> 8));
  *a3 = 0LL;
  *(_OWORD *)Sid = 0LL;
  v7 = SepBaselineObjectTypePolicies[v4];
  if ( v7 )
  {
    v8 = 0;
    v9 = 8;
    v10 = 0LL;
    if ( *(_DWORD *)(v7 + 4) )
    {
      do
      {
        v11 = *(_QWORD *)(v7 + 8 * v10 + 8);
        if ( v11 && SepResolveAntiTamperEntrySids(a1, v11, (__int64)Sid, &v21) )
        {
          if ( v21 == 1 )
          {
            v12 = 4 * *((unsigned __int8 *)Sid[0] + 1) + 16;
          }
          else
          {
            v12 = 4 * (*((unsigned __int8 *)Sid[0] + 1) + *((unsigned __int8 *)Sid[1] + 1)) + 24;
          }
          ++v8;
          v9 += v12;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < *(_DWORD *)(v7 + 4) );
      if ( v8 )
      {
        Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'cAeS');
        v14 = Pool2;
        if ( Pool2 )
        {
          Acl = RtlCreateAcl(Pool2, v9, 2u);
          if ( (Acl & 0x80000000) == 0 )
          {
            v15 = 0LL;
            if ( !*(_DWORD *)(v7 + 4) )
            {
LABEL_22:
              *a3 = v14;
              return Acl;
            }
            while ( 1 )
            {
              v16 = *(_QWORD *)(v7 + 8 * v15 + 8);
              if ( v16 && SepResolveAntiTamperEntrySids(a1, *(_QWORD *)(v7 + 8 * v15 + 8), (__int64)Sid, &v21) )
              {
                v17 = *(_DWORD *)(v16 + 4);
                v18 = v21 == 1
                    ? RtlAddMandatoryAccessAllowedAce(v14, 2u, 0, (unsigned __int8 *)Sid[0], v17)
                    : RtlAddMandatoryAppAccessAllowedAce(
                        v14,
                        2u,
                        0,
                        (unsigned __int8 *)Sid[0],
                        (unsigned __int8 *)Sid[1],
                        v17);
                Acl = v18;
                if ( v18 < 0 )
                {
                  break;
                }
              }
              v15 = (unsigned int)(v15 + 1);
              if ( (unsigned int)v15 >= *(_DWORD *)(v7 + 4) )
              {
                goto LABEL_22;
              }
            }
          }
          ExFreePoolWithTag(v14, 0);
          return Acl;
        }
        return (unsigned int)-1073741801;
      }
    }
  }
  return Acl;
}
