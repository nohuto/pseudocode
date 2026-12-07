/*
 * XREFs of PsGetEffectiveServerSilo
 * Callers:
 *     EtwpTraceMessageVa
 *     EtwTracePageFault
 *     NtQueryInformationProcess
 *     NtSetInformationThread
 *     ObpCreateDosDevicesDirectory
 *     PsGetJobServerSilo
 *     PspEstimateNewProcessServerSilo
 *     PspGetCpuAndMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspIsSiloInServerSilo
 *     PspValidateJobAssignmentSiloPolicy
 *     RtlpUpcaseUnicodeStringPrivate
 * Callees:
 *     PsIsServerSilo
 */

PESILO PsGetEffectiveServerSilo(PESILO Silo)
{
  __int64 v2; // rcx

  if ( !Silo )
  {
    return 0LL;
  }
  if ( !PsIsServerSilo((__int64)Silo) )
  {
    while ( !PsIsServerSilo(*(_QWORD *)(v2 + 1304)) )
    {
      ;
    }
  }
  return (PESILO)v2;
}
