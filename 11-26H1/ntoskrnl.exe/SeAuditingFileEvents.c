/*
 * XREFs of SeAuditingFileEvents
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall SeAuditingFileEvents(BOOLEAN AccessGranted, PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  BOOLEAN result; // al

  result = 0;
  if ( byte_140F096A4 && AccessGranted
    || byte_140F096A5 && !AccessGranted
    || byte_140F096A6 && AccessGranted
    || byte_140F096A7 && !AccessGranted )
  {
    return 1;
  }
  return result;
}
