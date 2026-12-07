/*
 * XREFs of RtlSetInformationAcl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlSetInformationAcl(
        PACL Acl,
        PVOID AclInformation,
        ULONG AclInformationLength,
        ACL_INFORMATION_CLASS AclInformationClass)
{
  if ( (unsigned __int8)(Acl->AclRevision - 2) > 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( AclInformationClass != AclRevisionInformation )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( AclInformationLength < 4 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( *(_DWORD *)AclInformation < (unsigned int)Acl->AclRevision )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Acl->AclRevision = *(_BYTE *)AclInformation;
  return 0;
}
