/*
 * XREFs of PsGetParentSilo
 * Callers:
 *     IopParseDevice
 *     NtQueryInformationJobObject
 *     ObCreateSiloRootDirectory
 *     ObGetSiloRootDirectoryPath
 *     PspConvertSiloToServerSilo
 *     VRegEnabledInJob
 * Callees:
 *     PspGetJobSilo
 */

PESILO PsGetParentSilo(PEJOB Job)
{
  if ( Job )
  {
    return (PESILO)PspGetJobSilo(Job->ParentJob);
  }
  else
  {
    return 0LL;
  }
}
