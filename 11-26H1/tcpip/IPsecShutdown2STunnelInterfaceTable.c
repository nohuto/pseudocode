/*
 * XREFs of IPsecShutdown2STunnelInterfaceTable @ 0x14019E724
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x14026ED54 (IPSecShutDownTunnelModule.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 */

void IPsecShutdown2STunnelInterfaceTable()
{
  if ( gIPsecS2STunnelInterfaceTableInit )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
    NdisFreeRWLock(gIPsecS2STunnelInterfaceTableLock);
    gIPsecS2STunnelInterfaceTableLock = 0LL;
    gIPsecS2STunnelInterfaceTableInit = 0;
  }
}
