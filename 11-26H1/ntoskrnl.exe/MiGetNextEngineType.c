/*
 * XREFs of MiGetNextEngineType
 * Callers:
 *     MiFindOptimalEngineToAddThread
 *     MiReduceZeroingThreads
 *     MiSuitableZeroingProcessorAvailable
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNextEngineType(int a1, int a2)
{
  if ( a2 == 1 )
  {
    return (unsigned int)(a1 + 1);
  }
  else if ( a1 )
  {
    return (unsigned int)(a1 - 1);
  }
  else
  {
    return 2;
  }
}
