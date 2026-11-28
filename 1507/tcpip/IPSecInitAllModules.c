/*
 * XREFs of IPSecInitAllModules @ 0x1C01F1AB4
 * Callers:
 *     NlStartup @ 0x1C0214A78 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpInitializeTimerManager @ 0x1C008DC3C (WfpInitializeTimerManager.c)
 *     WfpCreateLookasideListSimple @ 0x1C008DEB0 (WfpCreateLookasideListSimple.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C0092044 (IPSecInitIsRunningOnXboxOne.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecInitializeCryptoService @ 0x1C01F1000 (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C01F1064 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C01F1108 (IPSecInitializeTunnelModule.c)
 *     IPsecFwdStateInit @ 0x1C01F1584 (IPsecFwdStateInit.c)
 *     IPsecInitMasterHashTable @ 0x1C01F1618 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01F1694 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C01F1744 (IPSecInitializeSaStoreModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C01F1900 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializePacketContextModule @ 0x1C01F198C (IPSecInitializePacketContextModule.c)
 *     IPSecCalloutsRegister @ 0x1C01F1C68 (IPSecCalloutsRegister.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C01F1ED8 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rax
  __int64 v10; // rax

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager((__int64)gIPSec, dword_1C01C7A40);
  if ( inited )
    goto LABEL_24;
  v3 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( v3 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEventProviderCreate0", v3);
    inited = v10;
    if ( v10 )
      WfpReportErrorIPSec(v10, "IPSecDiagEventInit");
  }
  if ( inited )
    goto LABEL_24;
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
  inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializeTunnelModule(a1 + 98, v5, v6, v7);
  if ( inited )
    goto LABEL_24;
  inited = IPsecFwdStateInit();
  if ( inited )
    goto LABEL_24;
  if ( !a1[99] )
  {
    WfpCreateLookasideListSimple(&stru_1C01C7740, 0x50uLL, 0x636E7049u);
    a1[99] = 1;
  }
  inited = IPSecInitializeNsConnectionModule(a1 + 100);
  if ( inited )
    goto LABEL_24;
  if ( !a1[102] )
  {
    v8 = IPSecCalloutsRegister();
    inited = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecInitializeCalloutModule");
    else
      a1[102] = 1;
  }
  if ( inited )
  {
LABEL_24:
    IPSecUnInitAllModules(a1);
    WfpReportErrorIPSec(inited, "IPSecInitAllModules");
  }
  return inited;
}
