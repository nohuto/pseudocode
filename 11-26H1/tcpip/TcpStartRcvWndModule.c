/*
 * XREFs of TcpStartRcvWndModule @ 0x140169AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartRcvWndModule()
{
  TcpStartedModules |= 0x800000uLL;
  TcpInputQueueUpperLimit = 2 * ReassemblyLimit;
  return 0LL;
}
