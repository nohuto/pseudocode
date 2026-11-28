/*
 * XREFs of InetStopPortPoolModule @ 0x14015E770
 * Callers:
 *     <none>
 * Callees:
 *     PtClientUninitialize @ 0x1401BCEB8 (PtClientUninitialize.c)
 */

__int64 InetStopPortPoolModule()
{
  __int64 result; // rax

  if ( PortTrackerEnabled )
  {
    result = PtClientUninitialize();
    PortTrackerEnabled = 0;
  }
  return result;
}
