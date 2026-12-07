/*
 * XREFs of InetStartInspectionModule
 * Callers:
 *     InetStartInspectModule
 * Callees:
 *     InetInitializeWFPGlobalTriageBlock
 *     IPsecWfpDispatchTableInit
 *     memmove
 *     memset
 *     PplDestroyLookasideList
 *     PplFreeToLookasideList
 *     ReadExemptPortList
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpCreatePerProcessorLookasideList
 *     WfpHistogramCreate
 *     WfpHistogramDelete
 *     WfpInitializeIcmpDosDetectionParameters
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r14
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  int v4; // r8d
  const char *v5; // rdx
  __int64 PerProcessorLookasideList; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  ULONG ActiveProcessorCount; // r15d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  _DWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  _QWORD *v19; // rcx
  _QWORD v21[48]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[16]; // [rsp+1C0h] [rbp+C0h] BYREF

  memset(v21, 0, 0x178uLL);
  memset(v22, 0, 0x48uLL);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v21[0] = InetInspectCreateEndpoint;
  v21[1] = InetInspectCleanupEndpoint;
  v21[2] = IppInspectLookupNlClientFlags;
  v21[3] = IppInspectInjectTlSend;
  v21[4] = IppInspectBuildHeaders;
  v21[5] = IppInspectSkipNetworkLayerHeaders;
  v21[6] = IppInspectFillIpv4PacketChecksum;
  v21[7] = IppInspectInjectRawSend;
  v21[8] = IppInspectInjectForward;
  v21[9] = IppInspectInjectReceive;
  v21[10] = WfpAlePendOperation;
  v21[11] = WfpAleCompleteOperation;
  v21[12] = WfpAleFreeAleIpsecContext;
  v21[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v21[14] = WfpAleLookupNlSessionState;
  v21[15] = WfpAleRequestEndpointDeleteNotification;
  v21[16] = WfpAleCancelEndpointDeleteNotification;
  v21[17] = WfpAleForceReclassifyLayer;
  v21[18] = FwppStreamInject;
  v21[19] = FwppStreamContinue;
  v21[20] = FwppCopyStreamDataToBuffer;
  v21[21] = FwppAdvanceStreamDataPastOffset;
  v21[22] = FwppTruncateStreamDataAfterOffset;
  v21[23] = FwppDiscardClonedStreamData;
  v21[24] = WfpAleAcquireEndpointContextFromHandle;
  v21[25] = WfpAleReleaseEndpointContext;
  v21[26] = WfpAleAcquireStackEndpoint;
  v21[27] = WfpAleReleaseStackEndpoint;
  v21[28] = WfpAleFindAndAcquireTcb;
  v21[29] = IppInspectInitializeRawSendSessionInfo;
  v21[30] = IppInspectCleanupRawSendSessionInfo;
  v21[31] = WfpAleEdgeTraversalQuery;
  v21[32] = AleGetOriginalAleFlow;
  v21[33] = AleQueryConnectionRedirectState;
  v21[34] = AleRequestConnectionAbort;
  v21[35] = AleQueryConnectionSioFormatRedirectRecords;
  v21[36] = AleProxiedEndpointClassifiableFieldGet;
  v21[37] = AleProxiedEndpointMetadataValueGet;
  v21[38] = AleProxiedEndpointWasRedirectedToProxy;
  v21[39] = AleProxiedEndpointRegisterForExitingEndpoint;
  v21[40] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v21[41] = AleProxiedEndpointReferenceEndpoint;
  v21[42] = AleProxiedEndpointDereferenceEndpoint;
  v21[43] = WfpSignalIPsecDecryptCompleteIkeV2;
  v21[44] = WfpAleEDPPolicyChangedForProcess;
  v21[45] = WfpProcessTokenUpdate;
  v21[46] = WfpAleSetEndpointBindingInterface;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v22[4] = IPsecPacketStateClone;
  v22[5] = IPSecCleanupPacketState;
  v22[6] = WfppTaggedContextInit;
  v22[7] = WfppTaggedContextClone;
  v22[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet((__int64)v22);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, (__int64)WfpAlepOnLayerChange);
  if ( v3 >= 0 )
  {
    if ( !v3 )
    {
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    0x2A8uLL,
                                    0x70707746u,
                                    0,
                                    &gMetadataLookasideList);
      LODWORD(v7) = PerProcessorLookasideList;
      if ( !PerProcessorLookasideList )
      {
        WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 0x2A0uLL, 0x70707746u, 0, &gIncomingValuesLookasideList);
        v8 = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 'ppwF', &gPerProcessorContext);
        LODWORD(v7) = v8;
        if ( !v8 )
        {
          WfpInitializeIcmpDosDetectionParameters();
          gWfpPerProContext = (__int64)gPerProcessorContext;
          KeQueryTimeIncrement();
          FwpsTcpIpDispatchTableAndGlobalsSet0((__int64)v21, gWfpPerProContext, 72LL);
          KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
          memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
          v9 = 0LL;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( ActiveProcessorCount )
          {
            while ( 1 )
            {
              v11 = WfpAllocateFromPerProcessorLookasideList(
                      (__int64)gMetadataLookasideList,
                      (_QWORD *)gPerProcessorContext + 9 * v9 + 2);
              LODWORD(v7) = v11;
              if ( v11 )
              {
                break;
              }
              v12 = WfpAllocateFromPerProcessorLookasideList(
                      (__int64)gIncomingValuesLookasideList,
                      (_QWORD *)gPerProcessorContext + 9 * v9 + 3);
              LODWORD(v7) = v12;
              if ( v12 )
              {
                break;
              }
              v13 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v9 + 5);
              LODWORD(v7) = v13;
              if ( v13 )
              {
                break;
              }
              v14 = WfpPoolAllocNonPaged(0x88uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v9);
              LODWORD(v7) = v14;
              if ( v14 )
              {
                break;
              }
              **((_DWORD **)gPerProcessorContext + 9 * v9) = 0;
              v7 = WfpPoolAllocNonPaged(0x418uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v9 + 1);
              if ( v7 )
              {
                break;
              }
              v15 = WfpHistogramCreate();
              v2 = gPerProcessorContext;
              *((_QWORD *)gPerProcessorContext + 9 * v9 + 8) = v15;
              if ( !*((_QWORD *)gPerProcessorContext + 9 * v9 + 8) )
              {
                v4 = -1073741801;
                v5 = "WfpHistogramCreate";
                goto LABEL_18;
              }
              v9 = (unsigned int)(v9 + 1);
              if ( (unsigned int)v9 >= ActiveProcessorCount )
              {
                goto LABEL_15;
              }
            }
          }
          else
          {
LABEL_15:
            v16 = WfpCreatePerProcessorLookasideList(
                    0LL,
                    0LL,
                    0LL,
                    0x278uLL,
                    0x44456552u,
                    0,
                    &gRemoteEndpointLookasideList);
            LODWORD(v7) = v16;
            if ( !v16 )
            {
              InetInitializeWFPGlobalTriageBlock();
              IPsecWfpDispatchTableInit();
              qword_140234068 = (__int64)IPSecGetTunnelInfoFromIPInformation;
              gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
              qword_140234070 = (__int64)IPsecTransformClearTextPacket;
              qword_140234078 = (__int64)IPsecSetIPsecGwCallbackDispatch;
              qword_140234080 = (__int64)IPsecIsUdpEspPacket;
              IPsecGwDispatchTableInit((__int64)&gIPsecGwDispatchTable);
              ReadExemptPortList();
              return (unsigned int)v7;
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
  v17 = WfpReportSysErrorAsNtStatus((__int64)v2, v5, v4);
  LODWORD(v7) = v17;
  if ( v17 )
  {
LABEL_19:
    if ( gPerProcessorContext )
    {
      if ( (_DWORD)MaximumProcessorCount )
      {
        v18 = 0LL;
        do
        {
          WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v18 + 1);
          WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v18);
          WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v18 + 5);
          PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *((void **)gPerProcessorContext + 9 * v18 + 3));
          PplFreeToLookasideList((__int64)gMetadataLookasideList, *((void **)gPerProcessorContext + 9 * v18 + 2));
          v19 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v18 + 8);
          if ( v19 )
          {
            WfpHistogramDelete(v19);
            *((_QWORD *)gPerProcessorContext + 9 * v18 + 8) = 0LL;
          }
          ++v18;
          LODWORD(MaximumProcessorCount) = MaximumProcessorCount - 1;
        }
        while ( (_DWORD)MaximumProcessorCount );
      }
      WfpNamedPoolFree('ppwF', &gPerProcessorContext);
      KfdSetWfpPerProcContextPtr(0LL, 0LL);
    }
    if ( gIncomingValuesLookasideList )
    {
      PplDestroyLookasideList((char *)gIncomingValuesLookasideList, 'ppwF');
    }
    if ( gMetadataLookasideList )
    {
      PplDestroyLookasideList((char *)gMetadataLookasideList, 'ppwF');
    }
  }
  return (unsigned int)v7;
}
