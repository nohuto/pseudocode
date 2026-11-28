/*
 * XREFs of InetStartInspectionModule @ 0x1C008E3AC
 * Callers:
 *     InetStartInspectModule @ 0x1C007DB00 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpHistogramCreate @ 0x1C008E9D8 (WfpHistogramCreate.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C008EF30 (WfpCreatePerProcessorLookasideList.c)
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     ReadExemptPortList @ 0x1C00A677C (ReadExemptPortList.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x1C00A7134 (InetInitializeWFPGlobalTriageBlock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpHistogramDelete @ 0x1C0154330 (WfpHistogramDelete.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r15
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  __int64 PerProcessorLookasideList; // rbx
  ULONG ActiveProcessorCount; // r12d
  ULONG v6; // r14d
  PSLIST_ENTRY *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v11; // r8d
  const char *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r12
  _SLIST_ENTRY *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rdi
  _SLIST_ENTRY *v19; // r15
  __int64 v20; // rax
  __int64 v21; // rdi
  int v22; // [rsp+30h] [rbp-D8h]
  int v23; // [rsp+30h] [rbp-D8h]
  _QWORD v24[42]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v25[10]; // [rsp+198h] [rbp+90h] BYREF

  memset(&v24[1], 0, 0x148uLL);
  memset(v25, 0, 72);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v24[0] = InetInspectCreateEndpoint;
  v24[1] = InetInspectCleanupEndpoint;
  v24[2] = IppInspectLookupNlClientFlags;
  v24[3] = IppInspectInjectTlSend;
  v24[4] = IppInspectBuildHeaders;
  v24[5] = IppInspectSkipNetworkLayerHeaders;
  v24[6] = IppInspectFillIpv4PacketChecksum;
  v24[7] = IppInspectInjectRawSend;
  v24[8] = IppInspectInjectForward;
  v24[9] = IppInspectInjectReceive;
  v24[10] = WfpAlePendOperation;
  v24[11] = WfpAleCompleteOperation;
  v24[12] = WfpAleFreeAleIpsecContext;
  v24[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v24[14] = WfpAleLookupNlSessionState;
  v24[15] = WfpAleRequestEndpointDeleteNotification;
  v24[16] = WfpAleCancelEndpointDeleteNotification;
  v24[17] = WfpAleForceReclassifyLayer;
  v24[18] = FwppStreamInject;
  v24[19] = FwppStreamContinue;
  v24[20] = FwppCopyStreamDataToBuffer;
  v24[21] = FwppAdvanceStreamDataPastOffset;
  v24[22] = FwppTruncateStreamDataAfterOffset;
  v24[23] = WfpAleAcquireEndpointContextFromHandle;
  v24[24] = WfpAleReleaseEndpointContext;
  v24[25] = WfpAleAcquireStackEndpoint;
  v24[26] = WfpAleReleaseStackEndpoint;
  v24[27] = WfpAleFindAndAcquireTcb;
  v24[28] = IppInspectInitializeRawSendSessionInfo;
  v24[29] = IppInspectCleanupRawSendSessionInfo;
  v24[30] = WfpAleEdgeTraversalQuery;
  v24[31] = AleQueryConnectionRedirectState;
  v24[32] = AleRequestConnectionAbort;
  v24[33] = AleQueryConnectionSioFormatRedirectRecords;
  v24[34] = AleProxiedEndpointClassifiableFieldGet;
  v24[35] = AleProxiedEndpointMetadataValueGet;
  v24[36] = AleProxiedEndpointWasRedirectedToProxy;
  v24[37] = AleProxiedEndpointRegisterForExitingEndpoint;
  v24[38] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v24[39] = AleProxiedEndpointReferenceEndpoint;
  v24[40] = WfpAleReleaseEndpointContext;
  v24[41] = WfpSignalIPsecDecryptCompleteIkeV2;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v25[4] = IPsecPacketStateClone;
  v25[5] = IPSecCleanupPacketState;
  v25[6] = WfppTaggedContextInit;
  v25[7] = WfppTaggedContextClone;
  v25[8] = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v25);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  if ( v3 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
  }
  if ( v3 )
  {
    v11 = v3;
    v12 = "KfdRegisterLayerEventNotify";
LABEL_21:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, (int)v12, v11);
LABEL_17:
    if ( !PerProcessorLookasideList )
      return (unsigned int)PerProcessorLookasideList;
    goto LABEL_22;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                592LL,
                                1886418758,
                                0,
                                &gMetadataLookasideList);
  if ( !PerProcessorLookasideList )
  {
    LOWORD(v22) = 0;
    WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 560LL, 1886418758, v22, &gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 0x70707746u, &gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      gWfpPerProContext = (__int64)gPerProcessorContext;
      gSystemClockTickSize = KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0(v24, gWfpPerProContext, 72LL);
      KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
      memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v6 = 0;
      if ( ActiveProcessorCount )
      {
        v7 = (PSLIST_ENTRY *)gPerProcessorContext;
        v8 = 0LL;
        do
        {
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gMetadataLookasideList,
                                        &v7[9 * v6 + 2]);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                        (__int64)gIncomingValuesLookasideList,
                                        (PSLIST_ENTRY *)gPerProcessorContext + 9 * v6 + 3);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x150uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6 + 5);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x88uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          **(_DWORD **)((char *)gPerProcessorContext + v8) = 0;
          PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                        0x418uLL,
                                        0x70707746u,
                                        (_QWORD *)gPerProcessorContext + 9 * v6 + 1);
          if ( PerProcessorLookasideList )
            goto LABEL_22;
          v9 = WfpHistogramCreate();
          v2 = gPerProcessorContext;
          *(_QWORD *)((char *)gPerProcessorContext + v8 + 64) = v9;
          v7 = (PSLIST_ENTRY *)gPerProcessorContext;
          if ( !*(_QWORD *)((char *)gPerProcessorContext + v8 + 64) )
          {
            v11 = -1073741801;
            v12 = "WfpHistogramCreate";
            goto LABEL_21;
          }
          ++v6;
          v8 += 72LL;
        }
        while ( v6 < ActiveProcessorCount );
      }
      LOWORD(v23) = 0;
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    584LL,
                                    1145398610,
                                    v23,
                                    &gRemoteEndpointLookasideList);
      if ( !PerProcessorLookasideList )
      {
        InetInitializeWFPGlobalTriageBlock();
        gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
        qword_1C01C4128 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
        qword_1C01C4130 = (__int64)IpSecShouldReclassifyPacketOutbound;
        qword_1C01C4138 = (__int64)IpSecTlPacketsOutProcessing;
        qword_1C01C4140 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
        qword_1C01C4150 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
        qword_1C01C4148 = (__int64)IpSecFwPacketsProcessing;
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_1C01C41E8 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_1C01C41F0 = (__int64)IPsecTransformClearTextPacket;
        qword_1C01C41F8 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_1C01C4200 = (__int64)IPsecIsUdpEspPacket;
        IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
        ReadExemptPortList();
        goto LABEL_17;
      }
    }
  }
LABEL_22:
  if ( gPerProcessorContext )
  {
    if ( (_DWORD)MaximumProcessorCount )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = MaximumProcessorCount;
      do
      {
        WfpNamedPoolFree(0x70707746u);
        WfpNamedPoolFree(0x70707746u);
        WfpNamedPoolFree(0x70707746u);
        v16 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v13 + 24);
        v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v17 >= *(_DWORD *)gIncomingValuesLookasideList )
          v17 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
        v18 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v17);
        if ( !*(_BYTE *)(v18 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gIncomingValuesLookasideList,
            *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v17));
        ++*(_DWORD *)(v18 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v16);
        }
        else
        {
          ++*(_DWORD *)(v18 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v18 + 56))(v16, v18);
        }
        v19 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v13 + 16);
        v20 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v20 >= *(_DWORD *)gMetadataLookasideList )
          v20 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
        v21 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v20);
        if ( !*(_BYTE *)(v21 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)gMetadataLookasideList,
            *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v20));
        ++*(_DWORD *)(v21 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v21) < *(_WORD *)(v21 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v21, v19);
        }
        else
        {
          ++*(_DWORD *)(v21 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v21 + 56))(v19, v21);
        }
        if ( *(_QWORD *)((char *)gPerProcessorContext + v13 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v13 + 64) = 0LL;
        }
        v14 += 72LL;
        v13 += 72LL;
        --v15;
      }
      while ( v15 );
    }
    WfpNamedPoolFree(0x70707746u);
  }
  if ( gIncomingValuesLookasideList )
    PplDestroyLookasideList(gIncomingValuesLookasideList, 0x70707746u);
  if ( gMetadataLookasideList )
    PplDestroyLookasideList(gMetadataLookasideList, 0x70707746u);
  return (unsigned int)PerProcessorLookasideList;
}
