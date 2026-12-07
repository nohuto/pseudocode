/*
 * XREFs of RtlSetCurrentEnvironment
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpAllocationSize
 *     RtlpClearEnvironmentHashTable
 *     RtlpSysVolFree
 */

NTSTATUS RtlSetCurrentEnvironment(PVOID Environment, PVOID *PreviousEnvironment)
{
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rsi
  SIZE_T v5; // rbx
  void *v6; // rbp

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v5 = RtlpAllocationSize(Environment);
  RtlEnterCriticalSection(&FastPebLock);
  RtlpClearEnvironmentHashTable();
  v6 = ProcessParameters->Environment;
  ++ProcessParameters->EnvironmentVersion;
  ProcessParameters->Environment = Environment;
  ProcessParameters->EnvironmentSize = v5;
  RtlLeaveCriticalSection(&FastPebLock);
  if ( PreviousEnvironment )
  {
    *PreviousEnvironment = v6;
  }
  else if ( v6 )
  {
    RtlpSysVolFree(v6);
  }
  return 0;
}
