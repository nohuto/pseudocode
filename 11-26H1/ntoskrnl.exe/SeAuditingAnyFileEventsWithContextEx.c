/*
 * XREFs of SeAuditingAnyFileEventsWithContextEx
 * Callers:
 *     SeAuditingAnyFileEventsWithContext
 * Callees:
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 */

BOOLEAN SeAuditingAnyFileEventsWithContextEx(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        PBOOLEAN StagingEnabled)
{
  BOOLEAN result; // al

  if ( StagingEnabled )
  {
    *StagingEnabled = SepAdtAuditThisEventWithContext(0x82u, 1, 1, SubjectSecurityContext);
  }
  if ( SepAdtAuditThisEventWithContext(0x75u, 1, 1, SubjectSecurityContext) )
  {
    return 1;
  }
  result = SepAdtAuditThisEventByCategoryWithContext(3u, 51, SubjectSecurityContext);
  if ( result )
  {
    return 1;
  }
  return result;
}
