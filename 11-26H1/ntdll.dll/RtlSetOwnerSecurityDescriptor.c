/*
 * XREFs of RtlSetOwnerSecurityDescriptor
 * Callers:
 *     RtlCreateAndSetSD
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     <none>
 */

NTSTATUS RtlSetOwnerSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, PSID Owner, BOOLEAN OwnerDefaulted)
{
  __int16 v3; // ax
  __int16 v4; // ax

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  v3 = *((_WORD *)SecurityDescriptor + 1);
  if ( v3 < 0 )
  {
    return STATUS_INVALID_SECURITY_DESCR;
  }
  *((_QWORD *)SecurityDescriptor + 1) = 0LL;
  if ( Owner )
  {
    *((_QWORD *)SecurityDescriptor + 1) = Owner;
  }
  v4 = v3 & 0xFFFE;
  *((_WORD *)SecurityDescriptor + 1) = v4;
  if ( OwnerDefaulted )
  {
    *((_WORD *)SecurityDescriptor + 1) = v4 | 1;
  }
  return 0;
}
