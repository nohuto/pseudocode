/*
 * XREFs of ?ndisIndicateInitialStateToBinding@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     ?ndisMAcquireStInLockWithSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReleaseStInLockAndSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisIndicateInitialStateToBinding(struct _NDIS_OPEN_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  _NDIS_FILTER_BLOCK *HighestFilter; // rax
  unsigned int ifOperStatusFlags; // ecx
  _NDIS_MINIPORT_OFFLOAD *Offload; // rcx
  _NDIS_HD_SPLIT_CURRENT_CONFIG *HDSplitCurrentConfig; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *TopHwTimestampCapabilities; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *TopTimestampConfig; // rax
  struct _NDIS_NIC_SWITCH_CAPABILITIES *TopNicSwitchCurrentCapabilities; // rcx
  _NDIS_SRIOV_CAPABILITIES *TopSriovCurrentCapabilities; // rax
  _NDIS_RECEIVE_FILTER_CAPABILITIES *TopReceiveFilterCurrentCapabilities; // rax
  unsigned int NdisReserved; // eax
  _NDIS_NIC_SWITCH_CAPABILITIES *v13; // rax
  _NDIS_MINIPORT_OFFLOAD *v14; // rax
  _NDIS_OFFLOAD *p_TopCapabilities; // rcx
  __int128 v16; // xmm0
  unsigned int MaxHeaderSize; // eax
  unsigned int MaxNumQueuePairsForDefaultVPort; // eax
  __int64 v19; // xmm1_8
  __int64 v20; // xmm1_8
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  struct _NDIS_STATUS_INDICATION v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+C0h] [rbp-40h] BYREF
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectStateIndicateUp; // [rsp+C4h] [rbp-3Ch]
  _NET_IF_MEDIA_DUPLEX_STATE MediaDuplexStateIndicateUp; // [rsp+C8h] [rbp-38h]
  int v28; // [rsp+CCh] [rbp-34h]
  unsigned __int64 XmitLinkSpeedIndicateUp; // [rsp+D0h] [rbp-30h]
  unsigned __int64 RcvLinkSpeedIndicateUp; // [rsp+D8h] [rbp-28h]
  _NDIS_SUPPORTED_PAUSE_FUNCTIONS PauseFunctionsIndicateUp; // [rsp+E0h] [rbp-20h]
  unsigned int AutoNegotiationFlagsIndicateUp; // [rsp+E4h] [rbp-1Ch]
  __int128 v33; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int Flags; // [rsp+F8h] [rbp-8h]
  __int128 v35; // [rsp+100h] [rbp+0h] BYREF
  __int64 v36; // [rsp+110h] [rbp+10h]
  unsigned int v37; // [rsp+118h] [rbp+18h]
  __int128 v38; // [rsp+120h] [rbp+20h] BYREF
  __int128 v39; // [rsp+130h] [rbp+30h]
  __int128 v40; // [rsp+140h] [rbp+40h]
  __int64 v41; // [rsp+150h] [rbp+50h]
  __int128 v42; // [rsp+160h] [rbp+60h] BYREF
  __int128 v43; // [rsp+170h] [rbp+70h]
  __int128 v44; // [rsp+180h] [rbp+80h]
  __int128 v45; // [rsp+190h] [rbp+90h]
  __int128 v46; // [rsp+1A0h] [rbp+A0h]
  unsigned int v47; // [rsp+1B0h] [rbp+B0h]
  __int128 v48; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v49; // [rsp+1D0h] [rbp+D0h]
  __int128 v50; // [rsp+1E0h] [rbp+E0h]
  __int128 v51; // [rsp+1F0h] [rbp+F0h]
  __int128 v52; // [rsp+200h] [rbp+100h]
  __int128 v53; // [rsp+210h] [rbp+110h]
  __int128 v54; // [rsp+220h] [rbp+120h]
  __int128 v55; // [rsp+230h] [rbp+130h]
  unsigned int v56; // [rsp+240h] [rbp+140h]
  _OWORD v57[14]; // [rsp+250h] [rbp+150h] BYREF

  MiniportHandle = a1->MiniportHandle;
  v23 = 0LL;
  v24 = 0;
  v28 = 0;
  LOBYTE(v21) = 0;
  memset(v57, 0, 0xDCuLL);
  v33 = 0LL;
  Flags = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v42 = 0LL;
  v47 = 0;
  v43 = 0LL;
  v56 = 0;
  v44 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x52u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1,
      v21);
  }
  ndisMAcquireStInLockWithSpinLock(MiniportHandle, (unsigned __int8 *)&v21);
  v25 = 2621824;
  HighestFilter = MiniportHandle->HighestFilter;
  if ( HighestFilter )
  {
    MediaConnectStateIndicateUp = HighestFilter->MediaConnectStateIndicateUp;
    MediaDuplexStateIndicateUp = MiniportHandle->HighestFilter->MediaDuplexStateIndicateUp;
    XmitLinkSpeedIndicateUp = MiniportHandle->HighestFilter->XmitLinkSpeedIndicateUp;
    RcvLinkSpeedIndicateUp = MiniportHandle->HighestFilter->RcvLinkSpeedIndicateUp;
    PauseFunctionsIndicateUp = MiniportHandle->HighestFilter->PauseFunctionsIndicateUp;
    AutoNegotiationFlagsIndicateUp = MiniportHandle->HighestFilter->AutoNegotiationFlagsIndicateUp;
  }
  else
  {
    MediaConnectStateIndicateUp = MiniportHandle->MediaConnectState;
    MediaDuplexStateIndicateUp = MiniportHandle->MediaDuplexState;
    XmitLinkSpeedIndicateUp = MiniportHandle->XmitLinkSpeed;
    RcvLinkSpeedIndicateUp = MiniportHandle->RcvLinkSpeed;
    PauseFunctionsIndicateUp = MiniportHandle->PauseFunctions;
    AutoNegotiationFlagsIndicateUp = MiniportHandle->AutoNegotiationFlags;
  }
  memset(&v22.Guid, 0, 52);
  v22.StatusBufferSize = 40;
  *((_DWORD *)&v22.Header + 1) = 0;
  *(_OWORD *)&v22.PortNumber = 0LL;
  v22.Flags = 3;
  v22.RequestId = 0LL;
  v22.Header = (_NDIS_OBJECT_HEADER)7340440;
  v22.SourceHandle = MiniportHandle;
  v22.StatusCode = 1073807383;
  v22.StatusBuffer = &v25;
  v22.DestinationHandle = a1;
  ndisIndicateStatusInternal(MiniportHandle, &v22);
  if ( ndisMReferenceIfBlock(MiniportHandle, 0x11u) )
  {
    LODWORD(v23) = 786816;
    HIDWORD(v23) = MiniportHandle->IfBlock->ifOperStatus;
    ifOperStatusFlags = MiniportHandle->IfBlock->ifOperStatusFlags;
    memset(&v22.Guid, 0, 52);
    v22.StatusBufferSize = 12;
    *((_DWORD *)&v22.Header + 1) = 0;
    v24 = ifOperStatusFlags;
    *(_OWORD *)&v22.PortNumber = 0LL;
    v22.Flags = 1;
    v22.RequestId = 0LL;
    v22.Header = (_NDIS_OBJECT_HEADER)7340440;
    v22.SourceHandle = MiniportHandle;
    v22.StatusCode = 1073807395;
    v22.StatusBuffer = &v23;
    v22.DestinationHandle = a1;
    ndisIndicateStatusInternal(MiniportHandle, &v22);
    ndisMDereferenceIfBlock(MiniportHandle, 0x11u);
  }
  Offload = MiniportHandle->Offload;
  if ( Offload )
  {
    if ( Offload->SupportsTopOffload == 1 )
    {
      p_TopCapabilities = &Offload->TopCapabilities;
      v57[0] = *(_OWORD *)&p_TopCapabilities->Header.Type;
      v57[1] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv4Receive + 4);
      v57[2] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv6Receive + 4);
      v57[3] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&p_TopCapabilities->LsoV1.IPv4 + 12);
      v57[4] = *(_OWORD *)&p_TopCapabilities->IPsecV1.Supported.IPv4Options;
      v57[5] = *(_OWORD *)&p_TopCapabilities->LsoV2.IPv4.Encapsulation;
      v57[6] = *(_OWORD *)&p_TopCapabilities->LsoV2.IPv6.MaxOffLoadSize;
      v16 = *(_OWORD *)&p_TopCapabilities->IPsecV2.Encapsulation;
      p_TopCapabilities = (_NDIS_OFFLOAD *)((char *)p_TopCapabilities + 128);
      v57[7] = v16;
      v57[8] = *(_OWORD *)&p_TopCapabilities->Header.Type;
      v57[9] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv4Receive + 4);
      v57[10] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv6Receive + 4);
      v57[11] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&p_TopCapabilities->LsoV1.IPv4 + 12);
      v57[12] = *(_OWORD *)&p_TopCapabilities->IPsecV1.Supported.IPv4Options;
      *(_QWORD *)&v57[13] = *(_QWORD *)&p_TopCapabilities->LsoV2.IPv4.Encapsulation;
      DWORD2(v57[13]) = p_TopCapabilities->LsoV2.IPv4.MinSegmentCount;
      *(_OWORD *)&v22.PortNumber = 0LL;
      v22.Flags = 1;
      *((_DWORD *)&v22.Header + 1) = 0;
      v22.Header = (_NDIS_OBJECT_HEADER)7340440;
      memset(&v22.Guid, 0, 52);
      v22.StatusBuffer = v57;
      v22.RequestId = 0LL;
      v22.SourceHandle = MiniportHandle;
      v22.StatusCode = 1073872902;
      v22.StatusBufferSize = 220;
      v22.DestinationHandle = a1;
      ndisIndicateStatusInternal(MiniportHandle, &v22);
    }
    v14 = MiniportHandle->Offload;
    if ( v14->SupportsTcpConnectionOffload == 1 && !v14->TopConnectionOffloadPaused )
    {
      v33 = *(_OWORD *)&v14->TopTcpConnectionOffloadCapabilities.Header.Type;
      Flags = v14->TopTcpConnectionOffloadCapabilities.Flags;
      *(_OWORD *)&v22.PortNumber = 0LL;
      v22.Flags = 1;
      *((_DWORD *)&v22.Header + 1) = 0;
      v22.Header = (_NDIS_OBJECT_HEADER)7340440;
      memset(&v22.Guid, 0, 52);
      v22.StatusBuffer = &v33;
      v22.RequestId = 0LL;
      v22.SourceHandle = MiniportHandle;
      v22.StatusCode = 1073872899;
      v22.StatusBufferSize = 20;
      v22.DestinationHandle = a1;
      ndisIndicateStatusInternal(MiniportHandle, &v22);
    }
  }
  HDSplitCurrentConfig = MiniportHandle->HDSplitCurrentConfig;
  if ( HDSplitCurrentConfig )
  {
    v35 = *(_OWORD *)&HDSplitCurrentConfig->Header.Type;
    v36 = *(_QWORD *)&HDSplitCurrentConfig->HDSplitCombineFlags;
    MaxHeaderSize = HDSplitCurrentConfig->MaxHeaderSize;
    *(_OWORD *)&v22.PortNumber = 0LL;
    v22.Flags = 1;
    *((_DWORD *)&v22.Header + 1) = 0;
    v37 = MaxHeaderSize;
    memset(&v22.Guid, 0, 52);
    v22.StatusBuffer = &v35;
    v22.RequestId = 0LL;
    v22.Header = (_NDIS_OBJECT_HEADER)7340440;
    v22.SourceHandle = MiniportHandle;
    v22.StatusCode = 1073872908;
    v22.StatusBufferSize = 28;
    v22.DestinationHandle = a1;
    ndisIndicateStatusInternal(MiniportHandle, &v22);
  }
  if ( !MiniportHandle->NumReceiveQueues )
  {
    TopNicSwitchCurrentCapabilities = MiniportHandle->TopNicSwitchCurrentCapabilities;
    if ( TopNicSwitchCurrentCapabilities || MiniportHandle->TopReceiveFilterCurrentCapabilities )
    {
      TopSriovCurrentCapabilities = MiniportHandle->TopSriovCurrentCapabilities;
      if ( (!TopSriovCurrentCapabilities || (TopSriovCurrentCapabilities->SriovCapabilities & 3) != 3)
        && !ndisIovNicSwitchWithoutIovSupported(TopNicSwitchCurrentCapabilities) )
      {
        TopReceiveFilterCurrentCapabilities = MiniportHandle->TopReceiveFilterCurrentCapabilities;
        if ( TopReceiveFilterCurrentCapabilities )
        {
          v42 = *(_OWORD *)&TopReceiveFilterCurrentCapabilities->Header.Type;
          v43 = *(_OWORD *)&TopReceiveFilterCurrentCapabilities->NumQueues;
          v44 = *(_OWORD *)&TopReceiveFilterCurrentCapabilities->SupportedMacHeaderFields;
          v45 = *(_OWORD *)&TopReceiveFilterCurrentCapabilities->MinLookaheadSplitSize;
          v46 = *(_OWORD *)&TopReceiveFilterCurrentCapabilities->SupportedIPv6HeaderFields;
          NdisReserved = TopReceiveFilterCurrentCapabilities->NdisReserved;
          *(_OWORD *)&v22.PortNumber = 0LL;
          v22.Flags = 1;
          *((_DWORD *)&v22.Header + 1) = 0;
          v47 = NdisReserved;
          memset(&v22.Guid, 0, 52);
          v22.StatusBuffer = &v42;
          v22.RequestId = 0LL;
          v22.Header = (_NDIS_OBJECT_HEADER)7340440;
          v22.SourceHandle = MiniportHandle;
          v22.StatusCode = 1073872912;
          v22.StatusBufferSize = 84;
          v22.DestinationHandle = a1;
          ndisIndicateStatusInternal(MiniportHandle, &v22);
        }
        v13 = MiniportHandle->TopNicSwitchCurrentCapabilities;
        if ( v13 )
        {
          v48 = *(_OWORD *)&v13->Header.Type;
          v49 = *(_OWORD *)&v13->NumMacAddressesPerPort;
          v50 = *(_OWORD *)&v13->NicSwitchCapabilities;
          v51 = *(_OWORD *)&v13->MaxNumVFs;
          v52 = *(_OWORD *)&v13->NdisReserved7;
          v53 = *(_OWORD *)&v13->NdisReserved10;
          v54 = *(_OWORD *)&v13->NdisReserved13;
          v55 = *(_OWORD *)&v13->NdisReserved17;
          MaxNumQueuePairsForDefaultVPort = v13->MaxNumQueuePairsForDefaultVPort;
          *(_OWORD *)&v22.PortNumber = 0LL;
          v22.Flags = 1;
          *((_DWORD *)&v22.Header + 1) = 0;
          v56 = MaxNumQueuePairsForDefaultVPort;
          memset(&v22.Guid, 0, 52);
          v22.StatusBuffer = &v48;
          v22.RequestId = 0LL;
          v22.Header = (_NDIS_OBJECT_HEADER)7340440;
          v22.SourceHandle = MiniportHandle;
          v22.StatusCode = 1073872960;
          v22.StatusBufferSize = 132;
          v22.DestinationHandle = a1;
          ndisIndicateStatusInternal(MiniportHandle, &v22);
        }
      }
    }
  }
  TopHwTimestampCapabilities = MiniportHandle->TopHwTimestampCapabilities;
  if ( TopHwTimestampCapabilities )
  {
    v38 = *(_OWORD *)&TopHwTimestampCapabilities->Header.Type;
    v39 = *(_OWORD *)&TopHwTimestampCapabilities->CrossTimestamp;
    v40 = *(_OWORD *)&TopHwTimestampCapabilities->Reserved2;
    v19 = *(_QWORD *)&TopHwTimestampCapabilities->TimestampFlags.AllReceiveHw;
    *(_OWORD *)&v22.PortNumber = 0LL;
    v22.Flags = 1;
    *((_DWORD *)&v22.Header + 1) = 0;
    v22.Header = (_NDIS_OBJECT_HEADER)7340440;
    memset(&v22.Guid, 0, 52);
    v22.SourceHandle = MiniportHandle;
    v22.RequestId = 0LL;
    v22.StatusCode = 1074073600;
    v41 = v19;
    v22.StatusBuffer = &v38;
    v22.StatusBufferSize = 56;
    v22.DestinationHandle = a1;
    ndisIndicateStatusInternal(MiniportHandle, &v22);
  }
  TopTimestampConfig = MiniportHandle->TopTimestampConfig;
  if ( TopTimestampConfig )
  {
    v38 = *(_OWORD *)&TopTimestampConfig->Header.Type;
    v39 = *(_OWORD *)&TopTimestampConfig->CrossTimestamp;
    v40 = *(_OWORD *)&TopTimestampConfig->Reserved2;
    v20 = *(_QWORD *)&TopTimestampConfig->TimestampFlags.AllReceiveHw;
    *(_OWORD *)&v22.PortNumber = 0LL;
    v22.Flags = 1;
    *((_DWORD *)&v22.Header + 1) = 0;
    v22.Header = (_NDIS_OBJECT_HEADER)7340440;
    memset(&v22.Guid, 0, 52);
    v22.SourceHandle = MiniportHandle;
    v22.RequestId = 0LL;
    v22.StatusCode = 1074073601;
    v41 = v20;
    v22.StatusBuffer = &v38;
    v22.StatusBufferSize = 56;
    v22.DestinationHandle = a1;
    ndisIndicateStatusInternal(MiniportHandle, &v22);
  }
  ndisMReleaseStInLockAndSpinLock(MiniportHandle, v21);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x53u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1);
  }
}
