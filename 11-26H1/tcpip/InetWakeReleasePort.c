/*
 * XREFs of InetWakeReleasePort @ 0x140155350
 * Callers:
 *     UdpCheckAndDeplumbWakePattern @ 0x140069DBC (UdpCheckAndDeplumbWakePattern.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1400C01E4 (TcpCheckAndDeplumbWakePattern.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x140138654 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x140139F6C (InetHandleSockOptSioWakeIf.c)
 *     TcpHandleSockOptSioWakeListener @ 0x140165B30 (TcpHandleSockOptSioWakeListener.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x14014EC08 (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeReleasePort(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, KSPIN_LOCK *a5)
{
  __int64 result; // rax

  result = InetWakeReleasePortAf(a1, a2, a4, a5);
  if ( (int)result >= 0 && a3 != a2 )
    return InetWakeReleasePortAf(a1, a3, a4, a5);
  return result;
}
