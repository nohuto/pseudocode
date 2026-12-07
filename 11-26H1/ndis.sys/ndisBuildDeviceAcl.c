/*
 * XREFs of ?ndisBuildDeviceAcl@@YAJPEAPEAU_ACL@@K@Z
 * Callers:
 *     ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 *     ?ndisCreateSecurityDescriptorEx@@YAJPEAXK@Z
 * Callees:
 *     __security_check_cookie
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall ndisBuildDeviceAcl(struct _ACL **a1, char a2)
{
  int v3; // edi
  _ACL *Pool2; // r14
  _DWORD *v5; // r15
  GENERIC_MAPPING *v6; // rax
  ULONG v7; // esi
  int v8; // r12d
  int v9; // r13d
  ULONG v10; // edi
  ULONG v11; // ebx
  ULONG v12; // eax
  _ACL *v13; // rax
  NTSTATUS Acl; // ebx
  ULONG v15; // eax
  _DWORD *v16; // rax
  int v17; // ebp
  _ACL *v18; // rax
  _ACL *v19; // rdi
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  ULONG v21; // esi
  int v22; // r13d
  int v23; // ebx
  ULONG v24; // edi
  ULONG v25; // ebx
  ULONG v26; // eax
  ULONG v27; // eax
  int v28; // ebp
  ACCESS_MASK v29; // r12d
  ULONG v30; // r15d
  ULONG v31; // edi
  ULONG v32; // ebx
  ULONG v33; // eax
  ACCESS_MASK AccessMask; // [rsp+20h] [rbp-58h] BYREF
  int v36; // [rsp+24h] [rbp-54h]
  int v37; // [rsp+28h] [rbp-50h]
  int v38; // [rsp+2Ch] [rbp-4Ch]
  int v39; // [rsp+30h] [rbp-48h]
  struct _ACL **v40; // [rsp+38h] [rbp-40h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+40h] [rbp-38h] BYREF

  v40 = a1;
  v3 = a2 & 2;
  v39 = v3;
  AccessMask = 0x10000000;
  if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
  {
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
    v21 = RtlLengthSid(&unk_140103468) + 16;
    if ( v3 )
    {
      v21 += RtlLengthSid(&unk_140103458) + 8;
    }
    v22 = a2 & 8;
    if ( (a2 & 8) != 0 )
    {
      v21 += RtlLengthSid(&unk_140103448) + 8;
    }
    v23 = a2 & 0x10;
    *(_DWORD *)IdentifierAuthority.Value = v23;
    if ( (a2 & 0x10) != 0 )
    {
      v24 = RtlLengthSid(&unk_1401033F8);
      v25 = RtlLengthSid(&unk_1401033D8);
      v26 = v25 + RtlLengthSid(&unk_1401033B8);
      v23 = *(_DWORD *)IdentifierAuthority.Value;
      v27 = v24 + 24 + v26;
      v3 = v39;
      v21 += v27;
    }
    v36 = a2 & 4;
    if ( (a2 & 4) != 0 )
    {
      v21 += RtlLengthSid(&unk_140103428) + 8;
    }
    v37 = a2 & 0x20;
    if ( (a2 & 0x20) != 0 )
    {
      v21 += RtlLengthSid(&unk_140103438) + 8;
    }
    v38 = a2 & 0x40;
    if ( (a2 & 0x40) != 0 )
    {
      v21 += RtlLengthSid(&unk_140103418) + 8;
    }
    v28 = a2 & 0x80;
    if ( v28 )
    {
      v21 += RtlLengthSid(&unk_140103398) + 8;
    }
    Pool2 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v21, 'esDN');
    if ( Pool2 )
    {
      v29 = AccessMask;
      v30 = RtlLengthSid(&unk_140103468) + 16;
      if ( v3 )
      {
        v30 += RtlLengthSid(&unk_140103458) + 8;
      }
      if ( v22 )
      {
        v30 += RtlLengthSid(&unk_140103448) + 8;
      }
      if ( v23 )
      {
        v31 = RtlLengthSid(&unk_1401033F8);
        v32 = RtlLengthSid(&unk_1401033D8);
        v33 = v31 + 24 + v32 + RtlLengthSid(&unk_1401033B8);
        v3 = v39;
        v30 += v33;
      }
      if ( v36 )
      {
        v30 += RtlLengthSid(&unk_140103428) + 8;
      }
      if ( v37 )
      {
        v30 += RtlLengthSid(&unk_140103438) + 8;
      }
      if ( v38 )
      {
        v30 += RtlLengthSid(&unk_140103418) + 8;
      }
      if ( v28 )
      {
        v30 += RtlLengthSid(&unk_140103398) + 8;
      }
      if ( v21 >= v30 )
      {
        Acl = RtlCreateAcl(Pool2, v30, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_140103468);
          if ( Acl >= 0 )
          {
            if ( !v3 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_140103458), Acl >= 0) )
            {
              if ( !v22 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_140103448), Acl >= 0) )
              {
                if ( !*(_DWORD *)IdentifierAuthority.Value
                  || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_1401033F8), Acl >= 0)
                  && (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_1401033D8), Acl >= 0)
                  && (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_1401033B8), Acl >= 0) )
                {
                  if ( !v36 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_140103428), Acl >= 0) )
                  {
                    if ( !v37 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_140103438), Acl >= 0) )
                    {
                      if ( !v38 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_140103418), Acl >= 0) )
                      {
                        if ( !v28 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v29, &unk_140103398), Acl >= 0) )
                        {
                          Acl = 0;
                          *v40 = Pool2;
                          return (unsigned int)Acl;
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
      else
      {
        Acl = STATUS_BUFFER_TOO_SMALL;
      }
      goto LABEL_45;
    }
    return (unsigned int)-1073741670;
  }
  Pool2 = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v5 = 0LL;
  v6 = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, v6);
  v7 = RtlLengthSid(SeExports->SeAliasAdminsSid) + 16;
  if ( v3 )
  {
    v7 += RtlLengthSid(SeExports->SeLocalSystemSid) + 8;
  }
  v8 = a2 & 8;
  if ( (a2 & 8) != 0 )
  {
    v7 += RtlLengthSid(SeExports->SeNetworkServiceSid) + 8;
  }
  v9 = a2 & 0x10;
  if ( (a2 & 0x10) != 0 )
  {
    v10 = RtlLengthSid(&unk_1401033F8);
    v11 = RtlLengthSid(&unk_1401033D8);
    v7 += v10 + v11 + RtlLengthSid(&unk_1401033B8) + 32;
  }
  v38 = a2 & 4;
  if ( (a2 & 4) == 0 )
  {
    goto LABEL_13;
  }
  v12 = RtlLengthRequiredSid(2u);
  v13 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'scDN');
  Pool2 = v13;
  if ( !v13 )
  {
    return (unsigned int)-1073741670;
  }
  if ( RtlInitializeSid(v13, &IdentifierAuthority, 2u) )
  {
    Acl = STATUS_INSUFFICIENT_RESOURCES;
LABEL_45:
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)Acl;
  }
  *(_DWORD *)&Pool2[1].AclRevision = 32;
  *(_DWORD *)&Pool2[1].AceCount = 556;
  v7 += RtlLengthSid(Pool2) + 8;
LABEL_13:
  v37 = a2 & 0x20;
  if ( (a2 & 0x20) != 0 )
  {
    v7 += RtlLengthSid(SeExports->SeLocalServiceSid) + 8;
  }
  v36 = a2 & 0x40;
  if ( (a2 & 0x40) != 0 )
  {
    v15 = RtlLengthRequiredSid(2u);
    v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'lpDN');
    v5 = v16;
    if ( !v16 )
    {
      Acl = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_44;
    }
    if ( RtlInitializeSid(v16, &IdentifierAuthority, 2u) )
    {
      Acl = STATUS_INSUFFICIENT_RESOURCES;
LABEL_43:
      ExFreePoolWithTag(v5, 0);
      goto LABEL_44;
    }
    v5[2] = 32;
    v5[3] = 559;
    v7 += RtlLengthSid(v5) + 8;
  }
  v17 = a2 & 0x80;
  if ( v17 )
  {
    v7 += RtlLengthSid(&unk_140103398) + 8;
  }
  v18 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'esDN');
  v19 = v18;
  if ( v18 )
  {
    memset(v18, 0, v7);
    Acl = RtlCreateAcl(v19, v7, 2u);
    if ( Acl >= 0 )
    {
      RtlAddAccessAllowedAce(v19, 2u, AccessMask, SeExports->SeAliasAdminsSid);
      if ( v39 )
      {
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, SeExports->SeLocalSystemSid);
      }
      if ( v8 )
      {
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, SeExports->SeNetworkServiceSid);
      }
      if ( v9 )
      {
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, &unk_1401033F8);
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, &unk_1401033D8);
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, &unk_1401033B8);
      }
      if ( v38 )
      {
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, Pool2);
      }
      if ( v37 )
      {
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, SeExports->SeLocalServiceSid);
      }
      if ( v36 )
      {
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, v5);
      }
      if ( v17 )
      {
        RtlAddAccessAllowedAce(v19, 2u, AccessMask, &unk_140103398);
      }
      Acl = 0;
      *v40 = v19;
    }
    else
    {
      ExFreePoolWithTag(v19, 0);
    }
  }
  else
  {
    Acl = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( v5 )
  {
    goto LABEL_43;
  }
LABEL_44:
  if ( Pool2 )
  {
    goto LABEL_45;
  }
  return (unsigned int)Acl;
}
