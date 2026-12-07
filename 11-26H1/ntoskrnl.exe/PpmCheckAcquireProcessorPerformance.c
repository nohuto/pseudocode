/*
 * XREFs of PpmCheckAcquireProcessorPerformance
 * Callers:
 *     <none>
 * Callees:
 *     PpmCheckQueueControlAction
 */

char PpmCheckAcquireProcessorPerformance()
{
  __int64 v0; // rcx
  char result; // al
  bool v2; // zf

  v0 = PpmPerfDomainHead;
  result = 0;
  if ( (__int64 *)PpmPerfDomainHead != &PpmPerfDomainHead )
  {
    do
    {
      v2 = *(_BYTE *)(v0 + 1446) == 0;
      v0 = *(_QWORD *)v0;
      if ( !v2 )
      {
        result = 1;
      }
    }
    while ( (__int64 *)v0 != &PpmPerfDomainHead );
    if ( result )
    {
      return PpmCheckQueueControlAction(PpmPerfControlAcquirePerformance);
    }
  }
  PpmCheckPipelineIndex += 2;
  return result;
}
