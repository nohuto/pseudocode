/*
 * XREFs of UdpStartModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_14022CDB6 = 392;
  result = RtlInvokeStartRoutines((__int64)&UdpStartStopRoutines, 9LL, (__int64)&UdpStartedModules);
  if ( (int)result >= 0 )
  {
    TcpngStartedModules |= 2uLL;
  }
  return result;
}
