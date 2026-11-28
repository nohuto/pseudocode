/*
 * XREFs of PtClientUninitialize @ 0x1401BCEB8
 * Callers:
 *     InetStopPortPoolModule @ 0x14015E770 (InetStopPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     CleanupClientGlobals @ 0x1401BCB84 (CleanupClientGlobals.c)
 *     FseCloseListeningSocket @ 0x1401BD420 (FseCloseListeningSocket.c)
 *     FseMidlObjectShutdown @ 0x1401BEAC8 (FseMidlObjectShutdown.c)
 *     CloseSocketForPartition @ 0x1401BEE9C (CloseSocketForPartition.c)
 *     FseWskDeregister @ 0x1401BFB70 (FseWskDeregister.c)
 */

void PtClientUninitialize()
{
  if ( gIsClientInitialized )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
    switch ( g_PortTrackerMode )
    {
      case 1:
      case 2:
        goto LABEL_9;
      case 3:
        if ( NmrClientHandle )
        {
          if ( NmrDeregisterClient(NmrClientHandle) == 259 )
            NmrWaitForClientDeregisterComplete(NmrClientHandle);
          NmrClientHandle = 0LL;
        }
        break;
      case 4:
LABEL_9:
        FseCloseListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
        CloseSocketForPartition(*((_QWORD *)gPtClientGlobals + 14));
        FseWskDeregister();
        CleanupClientGlobals();
        FseMidlObjectShutdown();
        break;
    }
    gIsClientInitialized = 0;
  }
}
