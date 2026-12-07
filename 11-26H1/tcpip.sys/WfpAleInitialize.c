/*
 * XREFs of WfpAleInitialize
 * Callers:
 *     InetStartInspectModule
 * Callees:
 *     __security_check_cookie
 *     AleInitMasterHashTable
 *     AleShutdownMasterHashTable
 *     InitializeWfpVerifierSettings
 *     memset
 *     PplDestroyLookasideList
 *     TlgRegisterAggregateProvider
 *     TlgUnregisterAggregateProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor
 *     WfpAleInitializeAuthorizationEngine
 *     WfpAleInitializeCredentialTable
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializeNotifications
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializeProcessNotification
 *     WfpAleInitializeProcessTable
 *     WfpAleInitializeRegistryConfig
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleInitializeSecurityTracking
 *     WfpAleInitializeTokenTable
 *     WfpAleInitializeTupleState
 *     WfpAlepCalloutsRegister
 *     WfpAlepCalloutsUnregister
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializeProcessNotification
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAleUninitializeTokenTable
 *     WfpRegNotifyDestroy
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShutdownFastRWLockModule
 *     WfpVpnAppTriggerInit
 *     WfpVpnAppTriggerUninit
 */

__int64 WfpAleInitialize()
{
  bool v0; // al
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 inited; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  REGHANDLE v25; // rcx
  _DWORD VersionInformation[72]; // [rsp+20h] [rbp-138h] BYREF

  TlgRegisterAggregateProvider((char *)&dword_14022C548);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14022C510, 0LL, 0LL);
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  v0 = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) < 0 || BYTE2(VersionInformation[70]) == 1;
  gIsClientSku = v0;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 'ognW', 0);
  if ( gNdisGenericObject
    || (v2 = WfpReportSysErrorAsNtStatus(v1, "NdisAllocateGenericObject", -1073741801), LODWORD(v3) = v2, !v2) )
  {
    inited = AleInitMasterHashTable();
    LODWORD(v3) = inited;
    if ( !inited )
    {
      v5 = WfpAleInitializeRegistryConfig();
      LODWORD(v3) = v5;
      if ( !v5 )
      {
        v6 = WfpAlepCalloutsRegister();
        LODWORD(v3) = v6;
        if ( v6 )
        {
          WfpReportError(v6, "WfpAleInitializeCallouts");
        }
        else
        {
          v7 = WfpAleInitializeAuthorizationEngine();
          LODWORD(v3) = v7;
          if ( !v7 )
          {
            v8 = WfpAleInitializeTokenTable();
            LODWORD(v3) = v8;
            if ( !v8 )
            {
              v9 = WfpAleInitializeProcessTable();
              LODWORD(v3) = v9;
              if ( !v9 )
              {
                v10 = WfpAleInitializeCredentialTable();
                LODWORD(v3) = v10;
                if ( !v10 )
                {
                  engineData = 0LL;
                  v11 = WfpAleInitializePeerManagement();
                  LODWORD(v3) = v11;
                  if ( !v11 )
                  {
                    v12 = WfpAleInitializeEndpointHandleTable();
                    LODWORD(v3) = v12;
                    if ( !v12 )
                    {
                      v13 = WfpAleInitializeEndpoints();
                      LODWORD(v3) = v13;
                      if ( !v13 )
                      {
                        v18 = WfpAleInitializeSecurityTracking(v15, v14, v16, v17);
                        LODWORD(v3) = v18;
                        if ( !v18 )
                        {
                          v19 = WfpVpnAppTriggerInit();
                          LODWORD(v3) = v19;
                          if ( !v19 )
                          {
                            v21 = WfpAleInitializeProcessNotification(v20);
                            LODWORD(v3) = v21;
                            if ( !v21 )
                            {
                              v22 = WfpAleInitializeNotifications();
                              LODWORD(v3) = v22;
                              if ( !v22 )
                              {
                                v23 = WfpAleInitializeRemoteEndpointTracking();
                                LODWORD(v3) = v23;
                                if ( v23 )
                                {
                                  WfpReportError(v23, "WfpAleInitializeStatefulFiltering");
                                }
                                else
                                {
                                  v24 = KfdAleInitializeFlowHandles();
                                  LODWORD(v3) = v24;
                                  if ( !v24 )
                                  {
                                    v3 = WfpAleInitializeTupleState();
                                    if ( !v3 )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      InitializeWfpVerifierSettings();
                                      return (unsigned int)v3;
                                    }
                                    KfdAleUninitializeFlowHandles();
                                  }
                                  PplDestroyLookasideList((char *)V4AddressLookasideList, '4alA');
                                  PplDestroyLookasideList((char *)V6AddressLookasideList, '6alA');
                                  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 'DelA');
                                  WfpAleUninitializeRemoteEndpointPartition();
                                }
                                NetioShutdownWorkQueue((__int64)&notificationWorkQueue);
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
                  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 'iClA');
                }
                PplDestroyLookasideList((char *)processTableLookasideList, 'pelA');
              }
              WfpAleUninitializeTokenTable();
            }
            WfpAleUninitializeAuthorizationEngine();
          }
          WfpAlepCalloutsUnregister(0x14uLL);
        }
        WfpRegNotifyDestroy((HANDLE *)gAleRegNotifyHandle, 1);
      }
      AleShutdownMasterHashTable();
    }
    WfpShutdownFastRWLockModule();
  }
  else
  {
    WfpReportError(v2, "WfpInitFastRWLockModule");
  }
  TlgUnregisterAggregateProvider((__int64)&dword_14022C548);
  v25 = qword_14022C530;
  qword_14022C530 = 0LL;
  dword_14022C510 = 0;
  EtwUnregister(v25);
  return (unsigned int)v3;
}
