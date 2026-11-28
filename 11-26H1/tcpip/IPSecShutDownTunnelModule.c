/*
 * XREFs of IPSecShutDownTunnelModule @ 0x14026ED54
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 *     IPSecInitializeTunnelModule @ 0x14026E434 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1401862F4 (WfpDestroyNPagedLookasideList.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x14019E724 (IPsecShutdown2STunnelInterfaceTable.c)
 *     WfpDeregisterNlClient @ 0x140274AA4 (WfpDeregisterNlClient.c)
 *     WfpWaitNlClient @ 0x140274C40 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_140232A60 )
    {
      WfpDeregisterNlClient(&gIPSecNPIClientInfo);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_140232A60 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_140230B40);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_140230BC0);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_140230C40);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    IPsecShutdown2STunnelInterfaceTable();
    *a1 = 0;
  }
}
