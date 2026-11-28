/*
 * XREFs of WfpAleInitialize @ 0x1C009012C
 * Callers:
 *     InetStartInspectModule @ 0x1C007DB00 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C008D368 (WfpAleInitializeEndpointHandleTable.c)
 *     AleInitMasterHashTable @ 0x1C008DBE4 (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C008DD20 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeProcessTable @ 0x1C008E028 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C008E078 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C008E224 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C008E2EC (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C008EAA4 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C008EDA0 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C008FF78 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00902D0 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C009036C (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0090400 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInitializeTokenTable @ 0x1C0090768 (WfpAleInitializeTokenTable.c)
 *     WfpAlepCalloutsRegister @ 0x1C00907B8 (WfpAlepCalloutsRegister.c)
 *     WfpAleGetRegistryConfig @ 0x1C009085C (WfpAleGetRegistryConfig.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v15; // rax
  __int64 v16; // rax

  inited = 0LL;
  gProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v15 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    inited = v15;
    if ( v15 )
      WfpReportError(v15, (int)"WfpInitFastRWLockModule");
  }
  if ( !inited )
  {
    inited = AleInitMasterHashTable();
    if ( !inited )
    {
      inited = WfpAleGetRegistryConfig();
      if ( !inited )
      {
        v2 = WfpAlepCalloutsRegister();
        inited = v2;
        if ( v2 )
          WfpReportError(v2, (int)"WfpAleInitializeCallouts");
        if ( !inited )
        {
          inited = WfpAleInitializeAuthorizationEngine();
          if ( !inited )
          {
            v3 = WfpAleInitializeTokenTable();
            LODWORD(inited) = v3;
            if ( !v3 )
            {
              v4 = WfpAleInitializeProcessTable();
              LODWORD(inited) = v4;
              if ( !v4 )
              {
                v5 = WfpAleInitializeCredentialTable();
                LODWORD(inited) = v5;
                if ( !v5 )
                {
                  engineData = 0LL;
                  engineHandle = 0LL;
                  v6 = WfpAleInitializePeerManagement();
                  LODWORD(inited) = v6;
                  if ( !v6 )
                  {
                    v7 = WfpAleInitializeEndpointHandleTable();
                    LODWORD(inited) = v7;
                    if ( !v7 )
                    {
                      v8 = WfpAleInitializeEndpoints();
                      LODWORD(inited) = v8;
                      if ( !v8 )
                      {
                        v10 = WfpAleInitializeSecurityTracking(v9);
                        LODWORD(inited) = v10;
                        if ( !v10 )
                        {
                          inited = WfpVpnAppTriggerInit();
                          if ( !inited )
                          {
                            inited = WfpAleInitializeProcessNotification();
                            if ( !inited )
                            {
                              v11 = NetioInitializeWorkQueue(
                                      &notificationWorkQueue,
                                      WfpAlepNotificationWorkQueueRoutine,
                                      0LL,
                                      TcpipDeviceObject);
                              if ( v11 )
                              {
                                v16 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleInitializeSecurityTracking", v11);
                                inited = v16;
                                if ( v16 )
                                  WfpReportError(v16, (int)"WfpAleInitializeNotifications");
                              }
                              if ( !inited )
                              {
                                v13 = WfpAleInitializeRemoteEndpointTracking();
                                inited = v13;
                                if ( v13 )
                                  WfpReportError(v13, (int)"WfpAleInitializeStatefulFiltering");
                                if ( !inited )
                                {
                                  inited = KfdAleInitializeFlowHandles();
                                  if ( !inited )
                                  {
                                    inited = WfpAleInitializeTupleState();
                                    if ( !inited )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      shuttingDown = 0;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)inited;
}
