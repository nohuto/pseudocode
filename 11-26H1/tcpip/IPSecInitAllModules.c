/*
 * XREFs of IPSecInitAllModules @ 0x140269774
 * Callers:
 *     IpSecEntry @ 0x14028D008 (IpSecEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1401862BC (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1401869F4 (WfpInitializeTimerManager.c)
 *     IPSecInitializePacketProcessingModule @ 0x140199618 (IPSecInitializePacketProcessingModule.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x14019F4E8 (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecInitializeSchedulerModule @ 0x14019FFD4 (IPSecInitializeSchedulerModule.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x140263E20 (TlgRegisterAggregateProvider.c)
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 *     IPSecCalloutsRegister @ 0x14026AFAC (IPSecCalloutsRegister.c)
 *     IPSecInitializeNsConnectionModule @ 0x14026CD08 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x14026DC40 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeSaStoreModule @ 0x14026DFF0 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeTunnelModule @ 0x14026E434 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x14026EE4C (IPSecInitializePacketContextModule.c)
 *     IPsecFwdStateInit @ 0x14026F7CC (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x140270B74 (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1402710F0 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x140271700 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x140272604 (IPSecInitializeUpcallModule.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // r8d
  const char *v7; // rdx

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_14022FFC0);
  if ( !inited )
  {
    v3 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
    if ( v3 )
    {
      v5 = WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEventProviderCreate0", v3);
      inited = v5;
      if ( v5 )
      {
        v6 = 65;
        v7 = "IPSecDiagEventInit";
LABEL_5:
        WfpReportErrorIPSec(v5, (int)v7, v6);
        goto LABEL_24;
      }
    }
    else
    {
      TlgRegisterAggregateProvider(&unk_14022C608);
    }
    inited = IPSecInitializeCryptoService();
    if ( inited )
      goto LABEL_24;
    *a1 = 1;
    inited = IPsecInitMasterHashTable(a1 + 1);
    if ( inited )
      goto LABEL_24;
    inited = IPSecInitializeSaStoreModule();
    if ( inited )
      goto LABEL_24;
    inited = IPSecInitializeTaskOffloadModule(a1 + 101);
    if ( inited )
      goto LABEL_24;
    inited = IPSecInitializeUpcallModule(a1 + 96);
    if ( inited )
      goto LABEL_24;
    inited = IPSecInitializePacketContextModule(a1 + 2);
    if ( inited )
      goto LABEL_24;
    inited = IPSecInitializePacketProcessingModule();
    if ( inited )
      goto LABEL_24;
    inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
    if ( inited )
      goto LABEL_24;
    inited = IPSecInitializeTunnelModule(a1 + 98);
    if ( inited )
      goto LABEL_24;
    inited = IPsecFwdStateInit();
    if ( inited )
      goto LABEL_24;
    if ( !a1[99] )
    {
      WfpCreateLookasideListSimple(&stru_140230D00, 0x50uLL, 0x636E7049u);
      a1[99] = 1;
    }
    inited = IPSecInitializeNsConnectionModule(a1 + 100);
    if ( inited )
      goto LABEL_24;
    if ( !a1[102] )
    {
      v5 = IPSecCalloutsRegister();
      inited = v5;
      if ( v5 )
      {
        v6 = 522;
        v7 = "IPSecInitializeCalloutModule";
        goto LABEL_5;
      }
      a1[102] = 1;
    }
    inited = IPSecInitializeSchedulerModule(a1 + 103);
    if ( !inited )
      return inited;
  }
LABEL_24:
  IPSecUnInitAllModules(a1);
  if ( inited )
    WfpReportErrorIPSec(inited, (int)"IPSecInitAllModules", 342);
  return inited;
}
