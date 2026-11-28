/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C0203964
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C01F1108 (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C01542B0 (WfpDestroyNPagedLookasideList.c)
 *     WfpDeregisterNlClient @ 0x1C020BCB8 (WfpDeregisterNlClient.c)
 *     WfpWaitNlClient @ 0x1C020BCD4 (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C01C2BE0 )
    {
      WfpDeregisterNlClient(&gIPSecNPIClientInfo);
      WfpWaitNlClient(&gIPSecNPIClientInfo);
      qword_1C01C2BE0 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01C8000);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C01C8080);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    *a1 = 0;
  }
}
