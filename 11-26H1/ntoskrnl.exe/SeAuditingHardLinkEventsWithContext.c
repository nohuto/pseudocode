/*
 * XREFs of SeAuditingHardLinkEventsWithContext
 * Callers:
 *     <none>
 * Callees:
 *     SepAdtAuditThisEventWithContext
 */

BOOLEAN __stdcall SeAuditingHardLinkEventsWithContext(
        BOOLEAN AccessGranted,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext)
{
  __int16 v3; // ax
  __int64 v6; // rax
  char *v7; // rcx

  v3 = *((_WORD *)SecurityDescriptor + 1);
  if ( (v3 & 0x10) == 0 )
  {
    return 0;
  }
  if ( v3 >= 0 )
  {
    v7 = (char *)*((_QWORD *)SecurityDescriptor + 3);
  }
  else
  {
    v6 = *((unsigned int *)SecurityDescriptor + 3);
    if ( !(_DWORD)v6 )
    {
      return 0;
    }
    v7 = (char *)SecurityDescriptor + v6;
  }
  if ( !v7 || !*((_WORD *)v7 + 2) )
  {
    return 0;
  }
  return SepAdtAuditThisEventWithContext(0x75u, AccessGranted, AccessGranted == 0, SubjectSecurityContext) != 0;
}
