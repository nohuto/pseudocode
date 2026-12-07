/*
 * XREFs of HalpMcUpdatePostUpdate
 * Callers:
 *     HalpLoadMicrocode
 *     HalpProcInitSystem
 * Callees:
 *     MicrocodeLogRegistry
 */

__int64 HalpMcUpdatePostUpdate()
{
  if ( MicrocodeRecordType == 1 || MicrocodeRecordType == 2 || MicrocodeRecordType == 13 )
  {
    return MicrocodeLogRegistry();
  }
  else
  {
    return 3221225659LL;
  }
}
