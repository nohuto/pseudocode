/*
 * XREFs of InetStartPortPoolModule @ 0x14015E740
 * Callers:
 *     <none>
 * Callees:
 *     PtClientInitialize @ 0x1401BCDC4 (PtClientInitialize.c)
 */

__int64 InetStartPortPoolModule()
{
  __int64 result; // rax

  result = 0LL;
  if ( TcpipPortTrackerMode )
  {
    result = PtClientInitialize();
    if ( (int)result >= 0 )
      PortTrackerEnabled = 1;
  }
  return result;
}
