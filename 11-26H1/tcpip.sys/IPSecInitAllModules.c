/*
 * XREFs of IPSecInitAllModules
 * Callers:
 *     IpSecEntry
 * Callees:
 *     IPSecCalloutsRegister
 *     IPsecFwdStateInit
 *     IPSecInitializeCryptoService
 *     IPSecInitializeNsConnectionModule
 *     IPSecInitializePacketContextModule
 *     IPSecInitializePacketProcessingModule
 *     IPSecInitializeSaStoreModule
 *     IPSecInitializeSchedulerModule
 *     IPSecInitializeTaskOffloadModule
 *     IPSecInitializeTunnelModule
 *     IPSecInitializeUpcallModule
 *     IPSecInitializeWorkItemManagementModule
 *     IPSecInitIsRunningOnXboxOne
 *     IPsecInitMasterHashTable
 *     IPSecUnInitAllModules
 *     memset
 *     TlgRegisterAggregateProvider
 *     WfpCreateLookasideListSimple
 *     WfpInitializeTimerManager
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  const char *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_14022FFC0);
  if ( !inited )
  {
    v3 = FwpmEventProviderCreate0(2LL, (__int64)&gIPsecEventDiagHandle);
    if ( v3 )
    {
      v5 = WfpReportSysErrorAsNtStatus(v4, "FwpmEventProviderCreate0", v3);
      inited = v5;
      if ( v5 )
      {
        v6 = 65LL;
        v7 = "IPSecDiagEventInit";
LABEL_5:
        WfpReportErrorIPSec(v5, v7, v6);
        goto LABEL_24;
      }
    }
    else
    {
      TlgRegisterAggregateProvider(byte_14022C608);
    }
    inited = IPSecInitializeCryptoService();
    if ( inited )
    {
      goto LABEL_24;
    }
    *a1 = 1;
    inited = IPsecInitMasterHashTable(a1 + 1);
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPSecInitializeSaStoreModule();
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPSecInitializeTaskOffloadModule(a1 + 101, v8, v9, v10);
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPSecInitializeUpcallModule(a1 + 96);
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPSecInitializePacketContextModule(a1 + 2);
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPSecInitializePacketProcessingModule();
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPSecInitializeTunnelModule(a1 + 98, v11, v12, v13);
    if ( inited )
    {
      goto LABEL_24;
    }
    inited = IPsecFwdStateInit();
    if ( inited )
    {
      goto LABEL_24;
    }
    if ( !a1[99] )
    {
      WfpCreateLookasideListSimple(&stru_140230D00, 0x50uLL, 'cnpI');
      a1[99] = 1;
    }
    inited = IPSecInitializeNsConnectionModule(a1 + 100);
    if ( inited )
    {
      goto LABEL_24;
    }
    if ( !a1[102] )
    {
      v5 = IPSecCalloutsRegister();
      inited = v5;
      if ( v5 )
      {
        v6 = 522LL;
        v7 = "IPSecInitializeCalloutModule";
        goto LABEL_5;
      }
      a1[102] = 1;
    }
    inited = IPSecInitializeSchedulerModule(a1 + 103);
    if ( !inited )
    {
      return inited;
    }
  }
LABEL_24:
  IPSecUnInitAllModules(a1);
  if ( inited )
  {
    WfpReportErrorIPSec(inited, "IPSecInitAllModules", 342LL);
  }
  return inited;
}
