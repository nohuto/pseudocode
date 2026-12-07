/*
 * XREFs of RtlCheckTokenMembershipEx
 * Callers:
 *     RtlCapabilityCheck
 *     RtlCheckTokenMembership
 *     RtlpCapabilityCheckSystemCapability
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtDuplicateToken
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     RtlInitializeSidEx
 *     RtlValidAcl
 *     RtlValidSid
 *     ZwAccessCheck
 */

NTSTATUS RtlCheckTokenMembershipEx(HANDLE TokenHandle, PSID SidToCheck, ULONG Flags, PBOOLEAN IsMember)
{
  unsigned __int8 v8; // si
  unsigned __int8 AclRevision; // di
  _BYTE *v10; // rcx
  unsigned int i; // r8d
  __int64 v12; // r9
  unsigned __int8 v13; // bl
  char *v14; // rdx
  unsigned int j; // r8d
  char *v16; // rcx
  size_t v17; // r8
  __int64 v18; // r9
  int v19; // edi
  char *v21; // rdx
  unsigned int k; // r8d
  char *v23; // rcx
  size_t v24; // r8
  __int64 v25; // r9
  PPRIVILEGE_SET PrivilegeSet; // [rsp+20h] [rbp-E0h]
  ULONG PrivilegeSetLength; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS AccessStatus; // [rsp+44h] [rbp-BCh] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE ClientToken; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE TokenHandlea; // [rsp+58h] [rbp-A8h] BYREF
  __int128 SecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[24]; // [rsp+70h] [rbp-90h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-48h] BYREF
  int v36; // [rsp+C0h] [rbp-40h]
  ACL Acl; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v38[232]; // [rsp+D8h] [rbp-28h] BYREF
  char Sid; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int8 v40; // [rsp+1C1h] [rbp+C1h]
  _PRIVILEGE_SET v41; // [rsp+210h] [rbp+110h] BYREF

  GrantedAccess = 0;
  AccessStatus = 0;
  memset_thunk_772440563353939046(&Sid, 0, 0x44uLL);
  memset_thunk_772440563353939046(&Acl, 0, 0xECuLL);
  ClientToken = 0LL;
  PrivilegeSetLength = 0;
  v35 = 0LL;
  v36 = 0;
  *(_QWORD *)&v33[16] = 0LL;
  TokenHandlea = 0LL;
  *IsMember = 0;
  memset(&ObjectAttributes, 0, 44);
  SecurityDescriptor = 0LL;
  *(_OWORD *)v33 = 0LL;
  if ( (Flags & 0xFFFFFFFC) == 0 )
  {
    v8 = 2;
    if ( TokenHandle )
    {
      ClientToken = TokenHandle;
    }
    else
    {
      v19 = NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, 0, &ClientToken);
      if ( v19 == -1073741700 )
      {
        v19 = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, 0, &TokenHandlea);
        if ( v19 < 0 )
        {
          goto LABEL_47;
        }
        ObjectAttributes.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)&v35;
        ObjectAttributes.Length = 48;
        memset(&ObjectAttributes.RootDirectory, 0, 20);
        ObjectAttributes.SecurityDescriptor = 0LL;
        v35 = 0x20000000CLL;
        LOWORD(v36) = 1;
        v19 = NtDuplicateToken(TokenHandlea, 0xCu, &ObjectAttributes, 0, TokenImpersonation, &ClientToken);
        NtClose(TokenHandlea);
      }
      if ( v19 < 0 )
      {
        goto LABEL_47;
      }
    }
    LOWORD(SecurityDescriptor) = 1;
    DWORD1(SecurityDescriptor) = 0;
    *((_QWORD *)&SecurityDescriptor + 1) = 0LL;
    *(_OWORD *)&v33[8] = 0LL;
    if ( SidToCheck )
    {
      *((_QWORD *)&SecurityDescriptor + 1) = SidToCheck;
      *(_QWORD *)v33 = SidToCheck;
    }
    else
    {
      *(_QWORD *)v33 = 0LL;
    }
    WORD1(SecurityDescriptor) = 0;
    Acl = (ACL)15466498LL;
    if ( RtlValidSid(SidToCheck) && Acl.AclRevision <= 4u )
    {
      AclRevision = 2;
      if ( Acl.AclRevision > 2u )
      {
        AclRevision = Acl.AclRevision;
      }
      if ( RtlValidAcl(&Acl) )
      {
        v10 = v38;
        for ( i = 0; i < Acl.AceCount; ++i )
        {
          if ( v10 >= (_BYTE *)&Acl + Acl.AclSize )
          {
            goto LABEL_19;
          }
          v10 += *((unsigned __int16 *)v10 + 1);
        }
        if ( v10 <= (_BYTE *)&Acl + Acl.AclSize )
        {
          if ( v10 )
          {
            v12 = (unsigned __int16)(4 * *((unsigned __int8 *)SidToCheck + 1) + 16);
            if ( &v10[v12] <= (_BYTE *)&Acl + Acl.AclSize )
            {
              *(_WORD *)v10 = 0;
              *((_WORD *)v10 + 1) = v12;
              *((_DWORD *)v10 + 1) = 1;
              memmove(v10 + 8, SidToCheck, 4LL * *((unsigned __int8 *)SidToCheck + 1) + 8);
              ++Acl.AceCount;
              Acl.AclRevision = AclRevision;
            }
          }
        }
      }
    }
LABEL_19:
    if ( (Flags & 3) != 0 )
    {
      LODWORD(PrivilegeSet) = 1;
      RtlInitializeSidEx(&Sid, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 2u, 2LL, PrivilegeSet);
      if ( RtlValidSid(&Sid) )
      {
        if ( Acl.AclRevision <= 4u )
        {
          v13 = 2;
          if ( Acl.AclRevision > 2u )
          {
            v13 = Acl.AclRevision;
          }
          if ( RtlValidAcl(&Acl) )
          {
            v14 = v38;
            for ( j = 0; ; ++j )
            {
              v16 = (char *)&Acl + Acl.AclSize;
              if ( j >= Acl.AceCount )
              {
                break;
              }
              if ( v14 >= v16 )
              {
                goto LABEL_33;
              }
              v14 += *((unsigned __int16 *)v14 + 1);
            }
            if ( v14 <= v16 )
            {
              if ( v14 )
              {
                v17 = 4 * (unsigned int)v40 + 8;
                v18 = (unsigned __int16)(4 * v40 + 16);
                if ( &v14[v18] <= v16 )
                {
                  *(_WORD *)v14 = 0;
                  *((_WORD *)v14 + 1) = v18;
                  *((_DWORD *)v14 + 1) = 1;
                  memmove(v14 + 8, &Sid, v17);
                  ++Acl.AceCount;
                  Acl.AclRevision = v13;
                }
              }
            }
          }
        }
      }
    }
LABEL_33:
    if ( (Flags & 2) != 0 )
    {
      LODWORD(PrivilegeSet) = 2;
      RtlInitializeSidEx(&Sid, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 2u, 2LL, PrivilegeSet);
      if ( RtlValidSid(&Sid) )
      {
        if ( Acl.AclRevision <= 4u )
        {
          if ( Acl.AclRevision > 2u )
          {
            v8 = Acl.AclRevision;
          }
          if ( RtlValidAcl(&Acl) )
          {
            v21 = v38;
            for ( k = 0; ; ++k )
            {
              v23 = (char *)&Acl + Acl.AclSize;
              if ( k >= Acl.AceCount )
              {
                break;
              }
              if ( v21 >= v23 )
              {
                goto LABEL_34;
              }
              v21 += *((unsigned __int16 *)v21 + 1);
            }
            if ( v21 <= v23 )
            {
              if ( v21 )
              {
                v24 = 4 * (unsigned int)v40 + 8;
                v25 = (unsigned __int16)(4 * v40 + 16);
                if ( &v21[v25] <= v23 )
                {
                  *(_WORD *)v21 = 0;
                  *((_WORD *)v21 + 1) = v25;
                  *((_DWORD *)v21 + 1) = 1;
                  memmove(v21 + 8, &Sid, v24);
                  ++Acl.AceCount;
                  Acl.AclRevision = v8;
                }
              }
            }
          }
        }
      }
    }
LABEL_34:
    if ( (_BYTE)SecurityDescriptor == 1 && (SWORD1(SecurityDescriptor) & 0x8000u) == 0 )
    {
      *(_QWORD *)&v33[16] = &Acl;
      WORD1(SecurityDescriptor) = WORD1(SecurityDescriptor) & 0xFFF3 | 4;
    }
    PrivilegeSetLength = 56;
    v19 = ZwAccessCheck(
            &SecurityDescriptor,
            ClientToken,
            1u,
            (PGENERIC_MAPPING)&RtlpCheckTokenMembershipGenericMapping,
            &v41,
            &PrivilegeSetLength,
            &GrantedAccess,
            &AccessStatus);
    if ( v19 >= 0 )
    {
      v19 = 0;
      if ( AccessStatus )
      {
        if ( AccessStatus == STATUS_ACCESS_DENIED )
        {
          goto LABEL_41;
        }
        goto LABEL_40;
      }
      if ( GrantedAccess != 1 )
      {
LABEL_40:
        v19 = AccessStatus;
        goto LABEL_41;
      }
      *IsMember = 1;
    }
LABEL_41:
    if ( TokenHandle )
    {
      return v19;
    }
LABEL_47:
    if ( ClientToken )
    {
      NtClose(ClientToken);
    }
    return v19;
  }
  return STATUS_INVALID_PARAMETER;
}
