/*
 * XREFs of IPSecShutDownTunnelModule
 * Callers:
 *     IPSecInitializeTunnelModule
 *     IPSecUnInitAllModules
 * Callees:
 *     IPsecShutdown2STunnelInterfaceTable
 *     WfpDeregisterNlClient
 *     WfpDestroyNPagedLookasideList
 *     WfpWaitNlClient
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_140232A60 )
    {
      WfpDeregisterNlClient((__int64)&gIPSecNPIClientInfo);
      WfpWaitNlClient((__int64)&gIPSecNPIClientInfo);
      qword_140232A60 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock((__int64)gTunnelStackBlock, 1702064201LL);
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
