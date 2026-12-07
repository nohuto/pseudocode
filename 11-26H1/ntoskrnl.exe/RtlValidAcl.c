/*
 * XREFs of RtlValidAcl
 * Callers:
 *     CMFCreateSecurityDescriptor
 *     LocalGetAclForString
 *     RtlAddAccessAllowedAce
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessFilterAce
 *     RtlAddAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlDeleteAce
 *     RtlpAddKnownAce
 *     RtlpAddKnownObjectAce
 *     RtlpNewSecurityObject
 *     RtlValidRelativeSecurityDescriptor
 *     RtlValidSecurityDescriptor
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeCaptureSecurityDescriptor
 *     SepAppendAceToTokenObjectAcl
 *     SepCheckAcl
 *     SepCreateImpersonationTokenDacl
 *     SeValidSecurityDescriptor
 * Callees:
 *     RtlpValidRelativeAttribute
 */

BOOLEAN RtlValidAcl(PACL Acl)
{
  USHORT *p_AclSize; // r14
  int v3; // ebp
  PACL v4; // rbx
  int v5; // r15d
  int v6; // r12d
  ACL *v7; // rdx
  USHORT *v8; // rsi
  unsigned __int64 v9; // rax
  unsigned int AclRevision; // edx
  __int64 v11; // rcx
  bool v12; // cf
  __int64 AceCount_high; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edx
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int Sbz1; // ecx
  __int64 v25; // r8
  __int16 v26; // cx
  __int64 v27; // rdx
  int v29; // ecx
  __int64 v30; // rcx
  int v31; // ecx

  if ( (unsigned __int8)(Acl->AclRevision - 2) > 2u )
  {
    return 0;
  }
  p_AclSize = &Acl->AclSize;
  if ( (USHORT *)(((unsigned __int64)&Acl->AclSize + 1) & 0xFFFFFFFFFFFFFFFEuLL) != &Acl->AclSize || *p_AclSize < 8u )
  {
    return 0;
  }
  v3 = 0;
  v4 = Acl + 1;
  if ( Acl->AceCount )
  {
    v5 = 10118671;
    v6 = 104928;
    while ( 1 )
    {
      v7 = (PACL)((char *)Acl + *p_AclSize);
      if ( &v4->AceCount > (USHORT *)v7 )
      {
        return 0;
      }
      v8 = &v4->AclSize;
      if ( (USHORT *)(((unsigned __int64)&v4->AclSize + 1) & 0xFFFFFFFFFFFFFFFEuLL) != &v4->AclSize )
      {
        return 0;
      }
      v9 = *v8;
      if ( (PACL)((char *)v4 + v9) > v7 )
      {
        return 0;
      }
      AclRevision = v4->AclRevision;
      if ( (unsigned __int8)AclRevision <= 0x17u )
      {
        if ( _bittest(&v5, AclRevision) )
        {
          break;
        }
      }
      if ( (_BYTE)AclRevision == 4 )
      {
        if ( Acl->AclRevision < 3u )
        {
          return 0;
        }
        if ( ((v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v9 )
        {
          return 0;
        }
        if ( (unsigned int)v9 < 0x18 )
        {
          return 0;
        }
        if ( *(_WORD *)&v4[1].AclRevision != 1 )
        {
          return 0;
        }
        if ( LOBYTE(v4[1].AceCount) != 1 )
        {
          return 0;
        }
        AceCount_high = HIBYTE(v4[1].AceCount);
        if ( (unsigned __int8)AceCount_high > 0xFu )
        {
          return 0;
        }
        v14 = HIBYTE(v4[1].AceCount);
        if ( v9 < 4 * AceCount_high + 32 )
        {
          return 0;
        }
        if ( *((_BYTE *)&v4[2].AceCount + 4 * v14) != 1 )
        {
          return 0;
        }
        v15 = *((unsigned __int8 *)&v4[2].AceCount + 4 * v14 + 1);
        if ( (unsigned __int8)v15 > 0xFu )
        {
          return 0;
        }
        v12 = v9 < 4 * (v15 + v14) + 28;
        goto LABEL_68;
      }
      if ( (unsigned __int8)AclRevision <= 0x10u && _bittest(&v6, AclRevision) )
      {
        if ( Acl->AclRevision < 4u || ((v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v9 || (unsigned int)v9 < 0xC )
        {
          return 0;
        }
        v16 = 16 * (*(_DWORD *)&v4[1].AclRevision & 1);
        v17 = *(_DWORD *)&v4[1].AclRevision & 2;
        v18 = v16 + 16;
        if ( !v17 )
        {
          v18 = v16;
        }
        v19 = (unsigned int)v18;
        if ( v9 < v18 + 24 )
        {
          return 0;
        }
        v20 = 28LL;
        v21 = 2LL * (*(_DWORD *)&v4[1].AclRevision & 1);
        if ( !v17 )
        {
          v20 = 12LL;
        }
        if ( *(&v4[v21].AclRevision + v20) != 1 )
        {
          return 0;
        }
        v22 = 29LL;
        if ( !v17 )
        {
          v22 = 13LL;
        }
        v23 = *(&v4[v21].AclRevision + v22);
        if ( (unsigned __int8)v23 > 0xFu )
        {
          return 0;
        }
        v12 = v9 < v19 + 4 * (v23 + 5);
        goto LABEL_68;
      }
      if ( (_BYTE)AclRevision == 18 )
      {
        if ( ((v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v9 )
        {
          return 0;
        }
        if ( (unsigned int)v9 < 0x10 )
        {
          return 0;
        }
        if ( v4[1].AclRevision != 1 )
        {
          return 0;
        }
        Sbz1 = v4[1].Sbz1;
        if ( (unsigned __int8)Sbz1 > 0xFu )
        {
          return 0;
        }
        v25 = (unsigned int)(4 * Sbz1);
        if ( v9 < (unsigned __int64)(unsigned int)(v25 + 16) + 20
          || !RtlpValidRelativeAttribute(
                (unsigned int *)((char *)&v4[1] + (unsigned int)(v25 + 8)),
                v9 - (v25 + 8) - 8,
                v25) )
        {
          return 0;
        }
      }
      else
      {
        if ( (_BYTE)AclRevision != 21 )
        {
          if ( (_BYTE)AclRevision == 22 )
          {
            if ( ((v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v9 )
            {
              return 0;
            }
            if ( (unsigned int)v9 < 0x14 )
            {
              return 0;
            }
            if ( v4[1].AclRevision != 1 )
            {
              return 0;
            }
            v29 = v4[1].Sbz1;
            if ( (unsigned __int8)v29 > 0xFu )
            {
              return 0;
            }
            if ( v9 < (unsigned __int64)(unsigned int)(4 * v29 + 16) + 12 )
            {
              return 0;
            }
            v30 = (unsigned int)(4 * v29 + 8);
            if ( *(&v4[1].AclRevision + v30) != 1 )
            {
              return 0;
            }
            v31 = *(&v4[1].Sbz1 + v30);
            if ( (unsigned __int8)v31 > 0xFu )
            {
              return 0;
            }
            v12 = (unsigned int)v9 < 4 * ((unsigned int)v4[1].Sbz1 + v31) + 24;
          }
          else
          {
            v12 = (unsigned int)v9 < 4;
          }
          goto LABEL_68;
        }
        if ( ((v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v9 )
        {
          return 0;
        }
        if ( (unsigned int)v9 < 0x10 )
        {
          return 0;
        }
        if ( v4[1].AclRevision != 1 )
        {
          return 0;
        }
        v26 = v4[1].Sbz1;
        if ( (unsigned __int8)v26 > 0xFu )
        {
          return 0;
        }
        v27 = (unsigned __int16)(4 * (v26 + 2));
        if ( (int)v9 - (int)v27 - 8 < 6 || *(_DWORD *)(&v4[1].AclRevision + v27) != 2020897377 )
        {
          return 0;
        }
      }
LABEL_69:
      if ( ++v3 >= (unsigned int)Acl->AceCount )
      {
        return 1;
      }
      v4 = (PACL)((char *)v4 + *v8);
    }
    if ( ((v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v9 )
    {
      return 0;
    }
    if ( (unsigned int)v9 < 0x10 )
    {
      return 0;
    }
    if ( v4[1].AclRevision != 1 )
    {
      return 0;
    }
    v11 = v4[1].Sbz1;
    if ( (unsigned __int8)v11 > 0xFu )
    {
      return 0;
    }
    v12 = v9 < 4 * v11 + 16;
LABEL_68:
    if ( v12 )
    {
      return 0;
    }
    goto LABEL_69;
  }
  return 1;
}
