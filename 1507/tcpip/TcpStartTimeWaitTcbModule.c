/*
 * XREFs of TcpStartTimeWaitTcbModule @ 0x1C008F280
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C008F888 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 */

__int64 TcpStartTimeWaitTcbModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  TimeWaitTcbPool = InetAcquireFsbPool(144LL, 1465148244LL);
  if ( TimeWaitTcbPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x20u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"TCP TIME-WAIT TCB pool (TCP)");
    return 3221225495LL;
  }
}
