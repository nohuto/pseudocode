/*
 * XREFs of PfpPowerActionSleepSystemPhaseCallback
 * Callers:
 *     <none>
 * Callees:
 *     MmPerformMemoryListCommand
 *     PfGenerateTrace
 *     PfpPartitionToParent
 *     PfTSetTraceWorkerPriority
 */

__int64 __fastcall PfpPowerActionSleepSystemPhaseCallback(__int64 a1, _DWORD *a2)
{
  ULONG_PTR **v3; // rax
  signed int v4; // edi
  unsigned int Trace; // esi

  *a2 = 1;
  v3 = (ULONG_PTR **)PfpPartitionToParent(a1);
  MmPerformMemoryListCommand(1, v3);
  v4 = PfTSetTraceWorkerPriority(a1, 0x10u);
  Trace = PfGenerateTrace(a1, 1);
  if ( v4 <= 31 )
  {
    PfTSetTraceWorkerPriority(a1, v4);
  }
  return Trace;
}
