/*
 * XREFs of RtlGetOwnerSecurityDescriptor
 * Callers:
 *     CmpCopySaclToVirtualKey
 *     PiDevCfgGetKeySecurityDescriptor
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlReplaceSidInSd
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlGetOwnerSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID *Owner,
        PBOOLEAN OwnerDefaulted)
{
  __int64 v3; // rax
  char *v4; // rax

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  if ( *((__int16 *)SecurityDescriptor + 1) >= 0 )
  {
    v4 = (char *)*((_QWORD *)SecurityDescriptor + 1);
  }
  else
  {
    v3 = *((unsigned int *)SecurityDescriptor + 1);
    if ( (_DWORD)v3 )
    {
      v4 = (char *)SecurityDescriptor + v3;
    }
    else
    {
      v4 = 0LL;
    }
  }
  *Owner = v4;
  *OwnerDefaulted = *((_BYTE *)SecurityDescriptor + 2) & 1;
  return 0;
}
