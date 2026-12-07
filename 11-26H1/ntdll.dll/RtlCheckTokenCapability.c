/*
 * XREFs of RtlCheckTokenCapability
 * Callers:
 *     RtlCapabilityCheck
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtDuplicateToken
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtQueryInformationToken
 *     RtlIsCapabilitySid
 *     RtlValidAcl
 *     RtlValidSid
 *     ZwAccessCheck
 */

NTSTATUS RtlCheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOLEAN HasCapability)
{
  unsigned __int8 v6; // di
  HANDLE v7; // rcx
  unsigned __int8 *v8; // rbx
  unsigned __int8 AclRevision; // si
  char *v10; // rdx
  unsigned int i; // r8d
  char *v12; // rcx
  __int64 v13; // r8
  _BYTE *v14; // rcx
  unsigned int j; // r8d
  __int64 v16; // r9
  int v17; // ebx
  HANDLE ClientToken; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp-B8h] BYREF
  ULONG PrivilegeSetLength; // [rsp+4Ch] [rbp-B4h] BYREF
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-B0h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE TokenHandlea; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  PSID TokenInformation[12]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+120h] [rbp+20h] BYREF
  int v29; // [rsp+128h] [rbp+28h]
  ACL Acl; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v31[152]; // [rsp+138h] [rbp+38h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+1D0h] [rbp+D0h] BYREF

  GrantedAccess = 0;
  AccessStatus = 0;
  memset_thunk_772440563353939046(&Acl, 0, 0xA0uLL);
  ClientToken = 0LL;
  PrivilegeSetLength = 0;
  v28 = 0LL;
  v29 = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset_thunk_772440563353939046(TokenInformation, 0, 0x58uLL);
  ReturnLength = 0;
  TokenHandlea = 0LL;
  *HasCapability = 0;
  if ( !RtlIsCapabilitySid(CapabilitySidToCheck) )
  {
    v17 = -1073741811;
    goto LABEL_40;
  }
  v6 = 2;
  if ( TokenHandle )
  {
    v7 = TokenHandle;
    ClientToken = TokenHandle;
    goto LABEL_4;
  }
  v17 = NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, 0, &ClientToken);
  if ( v17 == -1073741700 )
  {
    v17 = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xAu, 0, &TokenHandlea);
    if ( v17 < 0 )
    {
      goto LABEL_48;
    }
    ObjectAttributes.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)&v28;
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ObjectAttributes.SecurityDescriptor = 0LL;
    v28 = 0x20000000CLL;
    LOWORD(v29) = 1;
    v17 = NtDuplicateToken(TokenHandlea, 8u, &ObjectAttributes, 0, TokenImpersonation, &ClientToken);
    NtClose(TokenHandlea);
  }
  if ( v17 >= 0 )
  {
    v7 = ClientToken;
LABEL_4:
    ReturnLength = 88;
    NtQueryInformationToken(v7, TokenUser, TokenInformation, 0x58u, &ReturnLength);
    v8 = (unsigned __int8 *)TokenInformation[0];
    *(_WORD *)SecurityDescriptor = 1;
    *(_DWORD *)&SecurityDescriptor[4] = 0;
    *(_QWORD *)&SecurityDescriptor[8] = 0LL;
    *(_OWORD *)&SecurityDescriptor[24] = 0LL;
    if ( TokenInformation[0] )
    {
      *(PSID *)&SecurityDescriptor[8] = TokenInformation[0];
      *(PSID *)&SecurityDescriptor[16] = TokenInformation[0];
    }
    else
    {
      *(_QWORD *)&SecurityDescriptor[16] = 0LL;
    }
    *(_WORD *)&SecurityDescriptor[2] = 0;
    Acl = (ACL)10485762LL;
    if ( RtlValidSid(TokenInformation[0]) && Acl.AclRevision <= 4u )
    {
      AclRevision = 2;
      if ( Acl.AclRevision > 2u )
      {
        AclRevision = Acl.AclRevision;
      }
      if ( RtlValidAcl(&Acl) )
      {
        v10 = v31;
        for ( i = 0; ; ++i )
        {
          v12 = (char *)&Acl + Acl.AclSize;
          if ( i >= Acl.AceCount )
          {
            break;
          }
          if ( v10 >= v12 )
          {
            goto LABEL_19;
          }
          v10 += *((unsigned __int16 *)v10 + 1);
        }
        if ( v10 <= v12 )
        {
          if ( v10 )
          {
            v13 = (unsigned __int16)(4 * v8[1] + 16);
            if ( &v10[v13] <= v12 )
            {
              *((_WORD *)v10 + 1) = v13;
              *(_WORD *)v10 = 0;
              *((_DWORD *)v10 + 1) = 65537;
              memmove(v10 + 8, v8, 4LL * v8[1] + 8);
              ++Acl.AceCount;
              Acl.AclRevision = AclRevision;
            }
          }
        }
      }
    }
LABEL_19:
    if ( RtlValidSid(CapabilitySidToCheck) && Acl.AclRevision <= 4u )
    {
      if ( Acl.AclRevision > 2u )
      {
        v6 = Acl.AclRevision;
      }
      if ( RtlValidAcl(&Acl) )
      {
        v14 = v31;
        for ( j = 0; j < Acl.AceCount; ++j )
        {
          if ( v14 >= (_BYTE *)&Acl + Acl.AclSize )
          {
            goto LABEL_32;
          }
          v14 += *((unsigned __int16 *)v14 + 1);
        }
        if ( v14 <= (_BYTE *)&Acl + Acl.AclSize )
        {
          if ( v14 )
          {
            v16 = (unsigned __int16)(4 * *((unsigned __int8 *)CapabilitySidToCheck + 1) + 16);
            if ( &v14[v16] <= (_BYTE *)&Acl + Acl.AclSize )
            {
              *(_WORD *)v14 = 0;
              *((_WORD *)v14 + 1) = v16;
              *((_DWORD *)v14 + 1) = 65537;
              memmove(v14 + 8, CapabilitySidToCheck, 4LL * *((unsigned __int8 *)CapabilitySidToCheck + 1) + 8);
              ++Acl.AceCount;
              Acl.AclRevision = v6;
            }
          }
        }
      }
    }
LABEL_32:
    if ( SecurityDescriptor[0] == 1 && *(__int16 *)&SecurityDescriptor[2] >= 0 )
    {
      *(_QWORD *)&SecurityDescriptor[32] = &Acl;
      *(_WORD *)&SecurityDescriptor[2] = *(_WORD *)&SecurityDescriptor[2] & 0xFFF3 | 4;
    }
    PrivilegeSetLength = 56;
    v17 = ZwAccessCheck(
            SecurityDescriptor,
            ClientToken,
            0x10001u,
            (PGENERIC_MAPPING)&RtlpCheckTokenCapabilityGenericMapping,
            &PrivilegeSet,
            &PrivilegeSetLength,
            &GrantedAccess,
            &AccessStatus);
    if ( v17 >= 0 )
    {
      if ( !AccessStatus && GrantedAccess == 65537 )
      {
        *HasCapability = 1;
      }
      v17 = 0;
    }
LABEL_40:
    if ( TokenHandle )
    {
      return v17;
    }
  }
LABEL_48:
  if ( ClientToken )
  {
    NtClose(ClientToken);
  }
  return v17;
}
