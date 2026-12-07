/*
 * XREFs of RtlGetGroupSecurityDescriptor
 * Callers:
 *     CmpCopySaclToVirtualKey
 *     RtlReplaceSidInSd
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlGetGroupSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID *Group,
        PBOOLEAN GroupDefaulted)
{
  __int64 v3; // rax
  char *v4; // rax

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  if ( *((__int16 *)SecurityDescriptor + 1) >= 0 )
  {
    v4 = (char *)*((_QWORD *)SecurityDescriptor + 2);
  }
  else
  {
    v3 = *((unsigned int *)SecurityDescriptor + 2);
    if ( (_DWORD)v3 )
    {
      v4 = (char *)SecurityDescriptor + v3;
    }
    else
    {
      v4 = 0LL;
    }
  }
  *Group = v4;
  *GroupDefaulted = (*((_BYTE *)SecurityDescriptor + 2) & 2) != 0;
  return 0;
}
