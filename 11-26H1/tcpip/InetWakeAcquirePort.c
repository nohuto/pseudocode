/*
 * XREFs of InetWakeAcquirePort @ 0x1401C3A50
 * Callers:
 *     UdpCheckAndPlumbWakePattern @ 0x140061520 (UdpCheckAndPlumbWakePattern.c)
 *     TcpCheckAndPlumbWakePattern @ 0x140064544 (TcpCheckAndPlumbWakePattern.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x140138654 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x140139F6C (InetHandleSockOptSioWakeIf.c)
 *     TcpHandleSockOptSioWakeListener @ 0x140165B30 (TcpHandleSockOptSioWakeListener.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x14014EC08 (InetWakeReleasePortAf.c)
 *     InetWakeAcquirePortAf @ 0x1401C3AC0 (InetWakeAcquirePortAf.c)
 */

__int64 __fastcall InetWakeAcquirePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, KSPIN_LOCK *a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax
  int v10; // ebx

  v8 = a1;
  result = InetWakeAcquirePortAf(a1, a2, a4, a5);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 != a2 )
    {
      v10 = InetWakeAcquirePortAf(v8, a3, a4, a5);
      if ( v10 < 0 )
        InetWakeReleasePortAf(v8, a2, a4, a5);
    }
    return (unsigned int)v10;
  }
  return result;
}
