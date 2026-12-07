/*
 * XREFs of ObpShutdownTraceLoggingProvider
 * Callers:
 *     ObShutdownSystem
 * Callees:
 *     EtwUnregister
 */

NTSTATUS ObpShutdownTraceLoggingProvider()
{
  REGHANDLE v0; // rcx

  v0 = qword_140E07370;
  qword_140E07370 = 0LL;
  dword_140E07350 = 0;
  return EtwUnregister(v0);
}
