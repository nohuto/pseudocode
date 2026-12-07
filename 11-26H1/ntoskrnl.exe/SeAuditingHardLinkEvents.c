/*
 * XREFs of SeAuditingHardLinkEvents
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall SeAuditingHardLinkEvents(BOOLEAN AccessGranted, PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  __int16 v2; // ax
  __int64 v4; // rax
  char *v5; // rcx

  v2 = *((_WORD *)SecurityDescriptor + 1);
  if ( (v2 & 0x10) == 0 )
  {
    return 0;
  }
  if ( v2 >= 0 )
  {
    v5 = (char *)*((_QWORD *)SecurityDescriptor + 3);
  }
  else
  {
    v4 = *((unsigned int *)SecurityDescriptor + 3);
    if ( !(_DWORD)v4 )
    {
      return 0;
    }
    v5 = (char *)SecurityDescriptor + v4;
  }
  if ( v5 && *((_WORD *)v5 + 2) )
  {
    if ( byte_140F096A4 && AccessGranted )
    {
      return 1;
    }
    if ( byte_140F096A5 )
    {
      return AccessGranted == 0;
    }
  }
  return 0;
}
