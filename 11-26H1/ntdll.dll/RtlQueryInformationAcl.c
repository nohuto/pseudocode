/*
 * XREFs of RtlQueryInformationAcl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlQueryInformationAcl(
        PACL Acl,
        PVOID AclInformation,
        ULONG AclInformationLength,
        ACL_INFORMATION_CLASS AclInformationClass)
{
  int AclRevision; // ecx
  __int32 v7; // r9d
  PACL v8; // r8
  unsigned int AceCount; // edx
  unsigned int v10; // ecx
  ACL *v11; // r9
  PACL v12; // rcx
  NTSTATUS result; // eax

  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)(AclRevision - 2) > 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = AclInformationClass - 1;
  if ( !v7 )
  {
    if ( AclInformationLength >= 4 )
    {
      *(_DWORD *)AclInformation = AclRevision;
      return 0;
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( v7 != 1 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( AclInformationLength < 0xC )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  v8 = Acl + 1;
  AceCount = Acl->AceCount;
  v10 = 0;
  v11 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v10 < AceCount )
  {
    if ( v8 >= v11 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++v10;
    v8 = (PACL)((char *)v8 + v8->AclSize);
  }
  v12 = 0LL;
  *(_DWORD *)AclInformation = AceCount;
  if ( v8 <= v11 )
  {
    v12 = v8;
  }
  if ( v12 )
  {
    *((_DWORD *)AclInformation + 1) = (_DWORD)v12 - (_DWORD)Acl;
    *((_DWORD *)AclInformation + 2) = (_DWORD)Acl + Acl->AclSize - (_DWORD)v12;
    return 0;
  }
  *((_DWORD *)AclInformation + 1) = Acl->AclSize;
  result = 0;
  *((_DWORD *)AclInformation + 2) = 0;
  return result;
}
