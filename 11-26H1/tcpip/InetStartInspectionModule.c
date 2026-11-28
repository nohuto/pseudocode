/*
 * XREFs of InetStartInspectionModule @ 0x14016F21C
 * Callers:
 *     InetStartInspectModule @ 0x14015C8A0 (InetStartInspectModule.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x14016F178 (InetInitializeWFPGlobalTriageBlock.c)
 *     ReadExemptPortList @ 0x14016FB88 (ReadExemptPortList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 *     WfpInitializeIcmpDosDetectionParameters @ 0x140170738 (WfpInitializeIcmpDosDetectionParameters.c)
 *     WfpHistogramCreate @ 0x140186838 (WfpHistogramCreate.c)
 *     WfpHistogramDelete @ 0x140186924 (WfpHistogramDelete.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecWfpDispatchTableInit @ 0x14028E2FC (IPsecWfpDispatchTableInit.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r14
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  int v4; // r8d
  const char *v5; // rdx
  __int64 PerProcessorLookasideList; // rbx
  __int64 v7; // rsi
  ULONG ActiveProcessorCount; // r15d
  __int64 v9; // rax
  __int64 v10; // rsi
  _QWORD v12[48]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  memset(v12, 0, 0x178uLL);
  memset(v13, 0, 0x48uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v12[0] = InetInspectCreateEndpoint;
  v12[1] = InetInspectCleanupEndpoint;
  v12[2] = IppInspectLookupNlClientFlags;
  v12[3] = IppInspectInjectTlSend;
  v12[4] = IppInspectBuildHeaders;
  v12[5] = IppInspectSkipNetworkLayerHeaders;
  v12[6] = IppInspectFillIpv4PacketChecksum;
  v12[7] = IppInspectInjectRawSend;
  v12[8] = IppInspectInjectForward;
  v12[9] = IppInspectInjectReceive;
  v12[10] = WfpAlePendOperation;
  v12[11] = WfpAleCompleteOperation;
  v12[12] = WfpAleFreeAleIpsecContext;
  v12[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v12[14] = WfpAleLookupNlSessionState;
  v12[15] = WfpAleRequestEndpointDeleteNotification;
  v12[16] = WfpAleCancelEndpointDeleteNotification;
  v12[17] = WfpAleForceReclassifyLayer;
  v12[18] = FwppStreamInject;
  v12[19] = FwppStreamContinue;
  v12[20] = FwppCopyStreamDataToBuffer;
  v12[21] = FwppAdvanceStreamDataPastOffset;
  v12[22] = FwppTruncateStreamDataAfterOffset;
  v12[23] = FwppDiscardClonedStreamData;
  v12[24] = WfpAleAcquireEndpointContextFromHandle;
  v12[25] = WfpAleReleaseEndpointContext;
  v12[26] = WfpAleAcquireStackEndpoint;
  v12[27] = WfpAleReleaseStackEndpoint;
  v12[28] = WfpAleFindAndAcquireTcb;
  v12[29] = IppInspectInitializeRawSendSessionInfo;
  v12[30] = IppInspectCleanupRawSendSessionInfo;
  v12[31] = WfpAleEdgeTraversalQuery;
  v12[32] = AleGetOriginalAleFlow;
  v12[33] = AleQueryConnectionRedirectState;
  v12[34] = AleRequestConnectionAbort;
  v12[35] = AleQueryConnectionSioFormatRedirectRecords;
  v12[36] = AleProxiedEndpointClassifiableFieldGet;
  v12[37] = AleProxiedEndpointMetadataValueGet;
  v12[38] = AleProxiedEndpointWasRedirectedToProxy;
  v12[39] = AleProxiedEndpointRegisterForExitingEndpoint;
  v12[40] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v12[41] = AleProxiedEndpointReferenceEndpoint;
  v12[42] = AleProxiedEndpointDereferenceEndpoint;
  v12[43] = WfpSignalIPsecDecryptCompleteIkeV2;
  v12[44] = WfpAleEDPPolicyChangedForProcess;
  v12[45] = WfpProcessTokenUpdate;
  v12[46] = WfpAleSetEndpointBindingInterface;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v13[4] = IPsecPacketStateClone;
  v13[5] = IPSecCleanupPacketState;
  v13[6] = WfppTaggedContextInit;
  v13[7] = WfppTaggedContextClone;
  v13[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v13);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  if ( v3 >= 0 )
  {
    if ( !v3 )
    {
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0,
                                    0,
                                    0,
                                    680,
                                    1886418758,
                                    0,
                                    (__int64)&gMetadataLookasideList);
      if ( !PerProcessorLookasideList )
      {
        WfpCreatePerProcessorLookasideList(0, 0, 0, 672, 1886418758, 0, (__int64)&gIncomingValuesLookasideList);
        PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                      72 * MaximumProcessorCount,
                                      0x70707746u,
                                      (__int64 *)&gPerProcessorContext);
        if ( !PerProcessorLookasideList )
        {
          WfpInitializeIcmpDosDetectionParameters();
          gWfpPerProContext = (__int64)gPerProcessorContext;
          KeQueryTimeIncrement();
          FwpsTcpIpDispatchTableAndGlobalsSet0(v12, gWfpPerProContext, 72LL);
          KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
          memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
          v7 = 0LL;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( ActiveProcessorCount )
          {
            while ( 1 )
            {
              PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                            (__int64)gMetadataLookasideList,
                                            (_QWORD *)gPerProcessorContext + 9 * v7 + 2);
              if ( PerProcessorLookasideList )
                break;
              PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                            (__int64)gIncomingValuesLookasideList,
                                            (_QWORD *)gPerProcessorContext + 9 * v7 + 3);
              if ( PerProcessorLookasideList )
                break;
              PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                            344LL,
                                            0x70707746u,
                                            (__int64 *)gPerProcessorContext + 9 * v7 + 5);
              if ( PerProcessorLookasideList )
                break;
              PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                            136LL,
                                            0x70707746u,
                                            (__int64 *)gPerProcessorContext + 9 * v7);
              if ( PerProcessorLookasideList )
                break;
              **((_DWORD **)gPerProcessorContext + 9 * v7) = 0;
              PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                            1048LL,
                                            0x70707746u,
                                            (__int64 *)gPerProcessorContext + 9 * v7 + 1);
              if ( PerProcessorLookasideList )
                break;
              v9 = WfpHistogramCreate();
              v2 = gPerProcessorContext;
              *((_QWORD *)gPerProcessorContext + 9 * v7 + 8) = v9;
              if ( !*((_QWORD *)gPerProcessorContext + 9 * v7 + 8) )
              {
                v4 = -1073741801;
                v5 = "WfpHistogramCreate";
                goto LABEL_18;
              }
              v7 = (unsigned int)(v7 + 1);
              if ( (unsigned int)v7 >= ActiveProcessorCount )
                goto LABEL_15;
            }
          }
          else
          {
LABEL_15:
            PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                          0,
                                          0,
                                          0,
                                          632,
                                          1145398610,
                                          0,
                                          (__int64)&gRemoteEndpointLookasideList);
            if ( !PerProcessorLookasideList )
            {
              InetInitializeWFPGlobalTriageBlock();
              IPsecWfpDispatchTableInit();
              qword_140234068 = (__int64)IPSecGetTunnelInfoFromIPInformation;
              gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
              qword_140234070 = (__int64)IPsecTransformClearTextPacket;
              qword_140234078 = (__int64)IPsecSetIPsecGwCallbackDispatch;
              qword_140234080 = (__int64)IPsecIsUdpEspPacket;
              IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
              ReadExemptPortList();
              return (unsigned int)PerProcessorLookasideList;
            }
          }
        }
      }
      goto LABEL_19;
    }
  }
  else
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
  }
  v4 = v3;
  v5 = "KfdRegisterLayerEventNotify";
LABEL_18:
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, (int)v5, v4);
  if ( PerProcessorLookasideList )
  {
LABEL_19:
    if ( gPerProcessorContext )
    {
      if ( (_DWORD)MaximumProcessorCount )
      {
        v10 = 0LL;
        do
        {
          WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v10 + 1);
          WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v10);
          WfpNamedPoolFree(0x70707746u, (PVOID *)gPerProcessorContext + 9 * v10 + 5);
          PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *((void **)gPerProcessorContext + 9 * v10 + 3));
          PplFreeToLookasideList((__int64)gMetadataLookasideList, *((void **)gPerProcessorContext + 9 * v10 + 2));
          if ( *((_QWORD *)gPerProcessorContext + 9 * v10 + 8) )
          {
            WfpHistogramDelete();
            *((_QWORD *)gPerProcessorContext + 9 * v10 + 8) = 0LL;
          }
          ++v10;
          LODWORD(MaximumProcessorCount) = MaximumProcessorCount - 1;
        }
        while ( (_DWORD)MaximumProcessorCount );
      }
      WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
      KfdSetWfpPerProcContextPtr(0LL, 0LL);
    }
    if ( gIncomingValuesLookasideList )
      PplDestroyLookasideList((char *)gIncomingValuesLookasideList, 0x70707746u);
    if ( gMetadataLookasideList )
      PplDestroyLookasideList((char *)gMetadataLookasideList, 0x70707746u);
  }
  return (unsigned int)PerProcessorLookasideList;
}
