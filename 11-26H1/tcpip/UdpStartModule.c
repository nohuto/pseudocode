/*
 * XREFs of UdpStartModule @ 0x14016BFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_14022CDB6 = 392;
  result = RtlInvokeStartRoutines(&UdpStartStopRoutines, 9LL, &UdpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 2uLL;
  return result;
}
