/*
 * XREFs of RawStartModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStartModule()
{
  __int64 result; // rax

  word_14022CDB8 = 256;
  result = RtlInvokeStartRoutines((__int64)&RawStartStopRoutines, 7LL, (__int64)&RawStartedModules);
  if ( (int)result >= 0 )
  {
    TcpngStartedModules |= 4uLL;
  }
  return result;
}
