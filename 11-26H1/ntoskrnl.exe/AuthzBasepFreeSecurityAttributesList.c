/*
 * XREFs of AuthzBasepFreeSecurityAttributesList
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     AuthzBasepSetSecurityAttributesToken
 *     SeExamineSacl
 *     SepCleanupMarkedForDeletionEntries
 *     SepDeleteClaimAttributes
 *     SepDuplicateClaimAttributes
 *     SepExamineSaclEx
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepSetTokenClaims
 *     SepTokenDeleteMethod
 *     SepVerifyDesktopAppxPackageName
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall AuthzBasepFreeSecurityAttributesList(_DWORD *a1)
{
  void **v2; // r14
  void ***v3; // rbx
  void **v4; // rax
  void **v5; // rcx
  void **v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  void **v9; // rdx
  char *v10; // rax
  _QWORD **v11; // rdx
  void **v12; // r8
  int v13; // ecx
  char *v14; // rbp
  void **v15; // rcx

  v2 = (void **)(a1 + 2);
  while ( 1 )
  {
    v3 = (void ***)*v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( ((_DWORD)v3[7] & 1) != 0 )
    {
      v4 = *v3;
      if ( (*v3)[1] != v3 || (v5 = v3[1], *v5 != v3) )
      {
LABEL_23:
        __fastfail(3u);
      }
      *v5 = v4;
      v4[1] = v5;
      *((_DWORD *)v3 + 14) &= ~1u;
      if ( a1 )
      {
        --*a1;
      }
    }
    v6 = (void **)(v3 + 9);
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == v6 )
      {
        break;
      }
      if ( (v7[4] & 2) != 0 )
      {
        v11 = (_QWORD **)v7[2];
        if ( v11[1] != v7 + 2 )
        {
          goto LABEL_23;
        }
        v12 = (void **)v7[3];
        if ( *v12 != v7 + 2 )
        {
          goto LABEL_23;
        }
        *v12 = v11;
        v11[1] = v12;
        *((_DWORD *)v7 + 8) &= ~2u;
        --*((_DWORD *)v3 + 22);
      }
      if ( (v7[4] & 1) != 0 )
      {
        v8 = (_QWORD *)*v7;
        if ( *(_QWORD **)(*v7 + 8LL) != v7 )
        {
          goto LABEL_23;
        }
        v9 = (void **)v7[1];
        if ( *v9 != v7 )
        {
          goto LABEL_23;
        }
        *v9 = v8;
        v8[1] = v9;
        *((_DWORD *)v7 + 8) &= ~1u;
        --*((_DWORD *)v3 + 15);
        if ( (v7[4] & 4) != 0 )
        {
          --*((_DWORD *)v3 + 16);
        }
      }
      ExFreePoolWithTag(v7, 0);
    }
    v10 = (char *)v3[12];
    if ( v10 != (char *)(v3 + 12) )
    {
      do
      {
        v13 = *((_DWORD *)v10 + 4);
        v14 = *(char **)v10;
        if ( (v13 & 1) == 0 )
        {
          if ( (v13 & 2) != 0 )
          {
            if ( *((char **)v14 + 1) != v10 )
            {
              goto LABEL_23;
            }
            v15 = (void **)*((_QWORD *)v10 + 1);
            if ( *v15 != v10 )
            {
              goto LABEL_23;
            }
            *v15 = v14;
            *((_QWORD *)v14 + 1) = v15;
            *((_DWORD *)v10 + 4) &= ~2u;
            --*((_DWORD *)v3 + 22);
          }
          ExFreePoolWithTag(v10 - 16, 0);
        }
        v10 = v14;
      }
      while ( v14 != (char *)(v3 + 12) );
    }
    ExFreePoolWithTag(v3, 0);
  }
}
