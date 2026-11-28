/*
 * XREFs of WfpAleInitialize @ 0x140173A14
 * Callers:
 *     InetStartInspectModule @ 0x14015C8A0 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     AleInitMasterHashTable @ 0x140151134 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1401511E4 (AleShutdownMasterHashTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x140173968 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeRegistryConfig @ 0x140173D70 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleInitializeEndpoints @ 0x140174270 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1401743F4 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x140176404 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x140176720 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140177B14 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x140177C78 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140177FC0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1401782B8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x140178A04 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x140178ADC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerInit @ 0x14017A710 (WfpVpnAppTriggerInit.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
 *     WfpAleInitializeSecurityTracking @ 0x14017C098 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeTupleState @ 0x14017C770 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeTokenTable @ 0x14017CF24 (WfpAleInitializeTokenTable.c)
 *     WfpAleUninitializeTokenTable @ 0x14017CFA0 (WfpAleUninitializeTokenTable.c)
 *     WfpAlepCalloutsRegister @ 0x14017D2AC (WfpAlepCalloutsRegister.c)
 *     WfpAlepCalloutsUnregister @ 0x14017D390 (WfpAlepCalloutsUnregister.c)
 *     WfpAleInitializeProcessTable @ 0x14017D8AC (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x14017DC70 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeNotifications @ 0x14017E530 (WfpAleInitializeNotifications.c)
 *     WfpAleInitializeProcessNotification @ 0x14017F0B8 (WfpAleInitializeProcessNotification.c)
 *     WfpAleUninitializeProcessNotification @ 0x14017F1A8 (WfpAleUninitializeProcessNotification.c)
 *     WfpRegNotifyDestroy @ 0x140186628 (WfpRegNotifyDestroy.c)
 *     InitializeWfpVerifierSettings @ 0x140186FBC (InitializeWfpVerifierSettings.c)
 *     WfpShutdownFastRWLockModule @ 0x140187060 (WfpShutdownFastRWLockModule.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x14025A5E0 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     TlgRegisterAggregateProvider @ 0x140263E20 (TlgRegisterAggregateProvider.c)
 *     TlgUnregisterAggregateProvider @ 0x140263F54 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  bool v0; // al
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 inited; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  REGHANDLE v6; // rcx
  _DWORD VersionInformation[72]; // [rsp+20h] [rbp-138h] BYREF

  TlgRegisterAggregateProvider(&dword_14022C548);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_14022C510);
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  v0 = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) < 0 || BYTE2(VersionInformation[70]) == 1;
  gIsClientSku = v0;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( gNdisGenericObject
    || (v2 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801), LODWORD(inited) = v2, !v2) )
  {
    inited = AleInitMasterHashTable();
    if ( !inited )
    {
      inited = WfpAleInitializeRegistryConfig();
      if ( !inited )
      {
        v4 = WfpAlepCalloutsRegister();
        LODWORD(inited) = v4;
        if ( v4 )
        {
          WfpReportError(v4, "WfpAleInitializeCallouts");
        }
        else
        {
          inited = WfpAleInitializeAuthorizationEngine();
          if ( !inited )
          {
            inited = WfpAleInitializeTokenTable();
            if ( !inited )
            {
              inited = WfpAleInitializeProcessTable();
              if ( !inited )
              {
                inited = WfpAleInitializeCredentialTable();
                if ( !inited )
                {
                  engineData = 0LL;
                  inited = WfpAleInitializePeerManagement();
                  if ( !inited )
                  {
                    inited = WfpAleInitializeEndpointHandleTable();
                    if ( !inited )
                    {
                      inited = WfpAleInitializeEndpoints();
                      if ( !inited )
                      {
                        inited = WfpAleInitializeSecurityTracking();
                        if ( !inited )
                        {
                          inited = WfpVpnAppTriggerInit();
                          if ( !inited )
                          {
                            inited = WfpAleInitializeProcessNotification();
                            if ( !inited )
                            {
                              inited = WfpAleInitializeNotifications();
                              if ( !inited )
                              {
                                v5 = WfpAleInitializeRemoteEndpointTracking();
                                LODWORD(inited) = v5;
                                if ( v5 )
                                {
                                  WfpReportError(v5, "WfpAleInitializeStatefulFiltering");
                                }
                                else
                                {
                                  inited = KfdAleInitializeFlowHandles();
                                  if ( !inited )
                                  {
                                    inited = WfpAleInitializeTupleState();
                                    if ( !inited )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      InitializeWfpVerifierSettings();
                                      return (unsigned int)inited;
                                    }
                                    KfdAleUninitializeFlowHandles();
                                  }
                                  PplDestroyLookasideList((char *)V4AddressLookasideList, 0x34616C41u);
                                  PplDestroyLookasideList((char *)V6AddressLookasideList, 0x36616C41u);
                                  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 0x44656C41u);
                                  WfpAleUninitializeRemoteEndpointPartition();
                                }
                                NetioShutdownWorkQueue(&notificationWorkQueue);
                              }
                              WfpAleUninitializeProcessNotification();
                            }
                            WfpVpnAppTriggerUninit();
                          }
                        }
                        WfpAleUninitializeEndpoints();
                      }
                      WfpAleUninitializeEndpointHandleTable();
                    }
                    WfpAleUninitializePeerManagement();
                  }
                  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
                }
                PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
              }
              WfpAleUninitializeTokenTable();
            }
            WfpAleUninitializeAuthorizationEngine();
          }
          WfpAlepCalloutsUnregister(20LL);
        }
        WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
      }
      AleShutdownMasterHashTable();
    }
    WfpShutdownFastRWLockModule();
  }
  else
  {
    WfpReportError(v2, "WfpInitFastRWLockModule");
  }
  TlgUnregisterAggregateProvider(&dword_14022C548);
  v6 = qword_14022C530;
  qword_14022C530 = 0LL;
  dword_14022C510 = 0;
  EtwUnregister(v6);
  return (unsigned int)inited;
}
