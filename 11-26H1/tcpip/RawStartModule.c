/*
 * XREFs of RawStartModule @ 0x14016DCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStartModule()
{
  __int64 result; // rax

  word_14022CDB8 = 256;
  result = RtlInvokeStartRoutines(&RawStartStopRoutines, 7LL, &RawStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 4uLL;
  return result;
}
