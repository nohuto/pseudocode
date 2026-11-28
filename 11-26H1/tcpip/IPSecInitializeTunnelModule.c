/*
 * XREFs of IPSecInitializeTunnelModule @ 0x14026E434
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1401862BC (WfpCreateLookasideListSimple.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14019E6B4 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecShutDownTunnelModule @ 0x14026ED54 (IPSecShutDownTunnelModule.c)
 *     WfpRegisterNlClient @ 0x140274ACC (WfpRegisterNlClient.c)
 */

__int64 __fastcall IPSecInitializeTunnelModule(_DWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r8d
  const char *v9; // rdx
  __int64 inited; // rax

  v4 = 0LL;
  if ( *a1 )
    return v4;
  *a1 = 1;
  v6 = WfpRegisterNlClient(
         (int)&gIPSecNPIClientGuid,
         258,
         a3,
         a4,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)RawNlClientAddInterface,
         1,
         &gIPSecNPIClientInfo);
  if ( v6 )
  {
    v8 = v6;
    v9 = "IPSecInitializeTunnelModule";
LABEL_4:
    inited = WfpReportSysErrorAsNtStatus(v7, (int)v9, v8);
    goto LABEL_8;
  }
  gTunnelStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1702064201LL);
  if ( !gTunnelStackBlock )
  {
    v8 = -1073741801;
    v9 = "NetioAllocateAndInitializeStackBlock";
    goto LABEL_4;
  }
  WfpCreateLookasideListSimple(&stru_140230B40, 0x98uLL, 0x69735249u);
  gIPSecRequestSetSessionInfoLookasideInit = 1;
  WfpCreateLookasideListSimple(&stru_140230BC0, 0x178uLL, 0x64735249u);
  gIPSecSendTunnelDatagramCtxLookasideInit = 1;
  WfpCreateLookasideListSimple(&stru_140230C40, 0x178uLL, 0x64725049u);
  gIPSecRecvTunnelDatagramCtxLookasideInit = 1;
  inited = IPsecInitS2STunnelInterfaceTable();
LABEL_8:
  v4 = inited;
  if ( inited )
  {
    IPSecShutDownTunnelModule(a1);
    WfpReportErrorIPSec(v4, (int)"IPSecInitializeTunnelModule", 317);
  }
  return v4;
}
