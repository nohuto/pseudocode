/*
 * XREFs of RtlQueryInformationAcl
 * Callers:
 *     SepAppendAceToTokenDefaultDacl
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     <none>
 */

NTSTATUS RtlQueryInformationAcl(
        PACL Acl,
        PVOID AclInformation,
        ULONG AclInformationLength,
        ACL_INFORMATION_CLASS AclInformationClass)
{
  int AclRevision; // r10d
  __int32 v6; // r9d
  PACL v7; // r9
  unsigned int AceCount; // r8d
  unsigned int v9; // edx
  ACL *v10; // r10
  PACL v11; // rdx
  NTSTATUS result; // eax

  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)(AclRevision - 2) > 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = AclInformationClass - 1;
  if ( !v6 )
  {
    if ( AclInformationLength >= 4 )
    {
      *(_DWORD *)AclInformation = AclRevision;
      return 0;
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( v6 != 1 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( AclInformationLength < 0xC )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  v7 = Acl + 1;
  AceCount = Acl->AceCount;
  v9 = 0;
  v10 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v9 < AceCount )
  {
    if ( v7 >= v10 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++v9;
    v7 = (PACL)((char *)v7 + v7->AclSize);
  }
  v11 = 0LL;
  *(_DWORD *)AclInformation = AceCount;
  if ( v7 <= v10 )
  {
    v11 = v7;
  }
  if ( v11 )
  {
    *((_DWORD *)AclInformation + 1) = (_DWORD)v11 - (_DWORD)Acl;
    *((_DWORD *)AclInformation + 2) = (_DWORD)Acl + Acl->AclSize - (_DWORD)v11;
    return 0;
  }
  *((_DWORD *)AclInformation + 1) = Acl->AclSize;
  result = 0;
  *((_DWORD *)AclInformation + 2) = 0;
  return result;
}
