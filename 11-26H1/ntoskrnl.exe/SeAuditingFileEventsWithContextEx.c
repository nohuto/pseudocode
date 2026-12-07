/*
 * XREFs of SeAuditingFileEventsWithContextEx
 * Callers:
 *     SeAuditingFileEventsWithContext
 * Callees:
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 */

BOOLEAN SeAuditingFileEventsWithContextEx(
        BOOLEAN AccessGranted,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        PBOOLEAN StagingEnabled)
{
  unsigned int v6; // ebx
  BOOLEAN result; // al

  v6 = AccessGranted != 0 ? 0xFFFFFFD3 : 0;
  if ( StagingEnabled )
  {
    *StagingEnabled = SepAdtAuditThisEventWithContext(0x82u, AccessGranted, AccessGranted == 0, SubjectSecurityContext);
  }
  if ( SepAdtAuditThisEventWithContext(0x75u, AccessGranted, AccessGranted == 0, SubjectSecurityContext) )
  {
    return 1;
  }
  result = SepAdtAuditThisEventByCategoryWithContext(3u, v6 + 48, SubjectSecurityContext);
  if ( result )
  {
    return 1;
  }
  return result;
}
