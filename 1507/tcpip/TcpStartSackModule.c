/*
 * XREFs of TcpStartSackModule @ 0x1C008F300
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C008F888 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 */

__int64 TcpStartSackModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  TcpSackPool = InetAcquireFsbPool(24LL, 1632854868LL);
  if ( TcpSackPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x10000u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"SACK-block pool (TCP)");
    return 3221225495LL;
  }
}
