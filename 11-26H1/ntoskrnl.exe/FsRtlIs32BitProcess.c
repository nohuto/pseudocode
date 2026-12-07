/*
 * XREFs of FsRtlIs32BitProcess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN FsRtlIs32BitProcess(PEPROCESS Process)
{
  __int16 v1; // ax
  BOOLEAN result; // al

  result = 0;
  if ( Process[1].ReadyTime )
  {
    v1 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v1 == 332 || v1 == 452 )
    {
      return 1;
    }
  }
  return result;
}
