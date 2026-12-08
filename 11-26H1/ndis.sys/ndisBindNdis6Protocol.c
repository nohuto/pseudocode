/*
 * XREFs of ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callers:
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callees:
 *     ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisGetNDKBlock@@YAPEAU_NDIS_NDK_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetPortList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_PORT@@@Z
 *     ?ndisIfQueryBindingMiniportIfIndex@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAKPEAT_NET_LUID_LH@@12@Z
 *     ?ndisIndicateInitialStateToBinding@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisInvokeBindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAXPEAU_NDIS_BIND_PARAMETERS@@@Z
 *     ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@PEAU_NDIS_SRIOV_CAPABILITIES@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisNotifyBindFailure@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferenceOpenByHandle@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxzd_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_ZZL
 */

__int64 __fastcall ndisBindNdis6Protocol(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PROTOCOL_BLOCK *a2)
{
  unsigned int v4; // esi
  char v5; // r14
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // r15
  _NDIS_PNP_DEVICE_STATE PnPDeviceState; // eax
  _UNICODE_STRING *Paths; // r13
  UNICODE_STRING v11; // xmm0
  __int16 v12; // ax
  SIZE_T v13; // rdx
  bool v14; // zf
  bool v15; // cc
  UCHAR v16; // dl
  USHORT v17; // ax
  unsigned int v18; // eax
  _NDIS_FILTER_BLOCK *HighestFilter; // rcx
  _NDIS_IF_BLOCK *IfBlock; // rcx
  _NET_IF_MEDIA_DUPLEX_STATE MediaDuplexStateIndicateUp; // eax
  bool v22; // zf
  _NDIS_MINIPORT_OFFLOAD *Offload; // rcx
  _NDIS_HD_SPLIT_CURRENT_CONFIG *HDSplitCurrentConfig; // rax
  struct _NDIS_NIC_SWITCH_CAPABILITIES *TopNicSwitchCurrentCapabilities; // r10
  _NDIS_RECEIVE_FILTER_CAPABILITIES *TopReceiveFilterCurrentCapabilities; // rcx
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterCapabilities; // rax
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchCapabilities; // rax
  bool v29; // zf
  _NDIS_IF_BLOCK *v30; // rdx
  _NDIS_IF_BLOCK *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  struct _NDIS_SRIOV_CAPABILITIES *TopSriovCurrentCapabilities; // r8
  struct _NDIS_NDK_BLOCK *NDKBlock; // rax
  __int64 v38; // rcx
  unsigned __int8 v39; // cl
  int v40; // edx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR v47[2]; // [rsp+90h] [rbp-70h]
  UNICODE_STRING v48; // [rsp+A0h] [rbp-60h]
  __int128 v49; // [rsp+B0h] [rbp-50h]
  __int128 v50; // [rsp+C0h] [rbp-40h]
  __int128 v51; // [rsp+D0h] [rbp-30h]
  _KEVENT Event[2]; // [rsp+E0h] [rbp-20h] BYREF
  struct _NDIS_BIND_PARAMETERS v53; // [rsp+110h] [rbp+10h] BYREF

  memset(&v53, 0, sizeof(v53));
  v43 = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v4 = 0;
  v5 = 0;
  *(_OWORD *)v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset(Event, 0, sizeof(Event));
  Destination = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Au,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
      a1,
      a2);
  }
  if ( a1->MajorNdisVersion < 6u && (a1->LinkStateIndicationFlags & 1) == 0 )
  {
    ndisMDoMiniportOp(a1, 1, 0x10114u, &v43, 4u, 1u, 1u);
  }
  if ( ndisReferenceProtocol(a2, 8u) )
  {
    if ( !a1->EthDB )
    {
      v4 = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x1Bu,
          (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
          a1,
          a2);
      }
      goto LABEL_44;
    }
    v8 = 1;
    WAIT_FOR_PROTO_MUTEX(a2);
    if ( a2->Ref.Closing )
    {
      goto LABEL_41;
    }
    if ( !ndisIsMiniportStarted(a1) )
    {
      goto LABEL_60;
    }
    PnPDeviceState = a1->PnPDeviceState;
    if ( PnPDeviceState != NdisPnPDeviceStarted && ((PnPDeviceState - 2) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_60;
    }
    Paths = a1->BindPaths->Paths;
    a2->BindDeviceName = &a1->MiniportName;
    a2->RootDeviceName = Paths;
    RtlInitUnicodeString(&DestinationString, L"\\Parameters\\Adapters\\");
    Source = *Paths;
    v11 = Source;
    Source.MaximumLength -= ndisDeviceStr.Length;
    Source.Length = _mm_cvtsi128_si32((__m128i)v11) - ndisDeviceStr.Length;
    v12 = a2->Name.Length - ndisDeviceStr.Length;
    Source.Buffer += (unsigned __int64)ndisDeviceStr.Length >> 1;
    v13 = (unsigned __int16)(DestinationString.Length + Paths->Length + v12 + 2);
    Destination.Length = 0;
    Destination.MaximumLength = v13;
    Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, '  DN');
    if ( !Destination.Buffer )
    {
LABEL_41:
      RELEASE_PROT_MUTEX(a2);
      if ( v5 )
      {
        ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)v47[0], 2u);
        v47[0] = 0LL;
      }
      if ( v8 && v4 )
      {
        ndisNotifyBindFailure(a1, a2);
      }
      goto LABEL_44;
    }
    RtlCopyUnicodeString(&Destination, &a2->Name);
    RtlAppendUnicodeStringToString(&Destination, &DestinationString);
    RtlAppendUnicodeStringToString(&Destination, &Source);
    v14 = a2->MajorNdisVersion == 6;
    v15 = a2->MajorNdisVersion <= 6u;
    v53.Header.Type = -122;
    if ( !v15 )
    {
      goto LABEL_13;
    }
    if ( v14 )
    {
      if ( a2->MinorNdisVersion >= 0x1Eu )
      {
LABEL_13:
        v16 = 4;
        v17 = 312;
LABEL_14:
        v53.Header.Size = v17;
        v53.ProtocolSection = &Destination;
        v53.PhysicalDeviceObject = a1->PhysicalDeviceObject;
        v53.BoundAdapterName = &a1->MiniportName;
        v18 = a1->MacOptions & 0x80000001;
        v53.Header.Revision = v16;
        v53.AdapterName = Paths;
        if ( v18 == -2147483647 )
        {
          v53.MediaType = NdisMediumWan;
        }
        else
        {
          v53.MediaType = a1->MediaType;
        }
        HighestFilter = a1->HighestFilter;
        if ( HighestFilter )
        {
          v53.XmitLinkSpeed = HighestFilter->XmitLinkSpeedIndicateUp;
          v53.RcvLinkSpeed = HighestFilter->RcvLinkSpeedIndicateUp;
          v53.MediaConnectState = HighestFilter->MediaConnectStateIndicateUp;
          MediaDuplexStateIndicateUp = HighestFilter->MediaDuplexStateIndicateUp;
        }
        else
        {
          IfBlock = a1->IfBlock;
          v53.XmitLinkSpeed = a1->XmitLinkSpeed;
          v53.RcvLinkSpeed = a1->RcvLinkSpeed;
          v53.MediaConnectState = IfBlock->MediaConnectState;
          MediaDuplexStateIndicateUp = IfBlock->MediaDuplexState;
        }
        v22 = a2->MajorNdisVersion == 6;
        v15 = a2->MajorNdisVersion <= 6u;
        v53.MediaDuplexState = MediaDuplexStateIndicateUp;
        v53.MtuSize = a1->TopFilterRestartAttributes.MtuSize;
        v53.MaxXmitLinkSpeed = a1->TopFilterRestartAttributes.MaxXmitLinkSpeed;
        v53.MaxRcvLinkSpeed = a1->TopFilterRestartAttributes.MaxRcvLinkSpeed;
        v53.LookaheadSize = a1->TopFilterRestartAttributes.LookaheadSize;
        v53.SupportedPacketFilters = a1->TopFilterRestartAttributes.SupportedPacketFilters;
        v53.MaxMulticastListSize = a1->TopFilterRestartAttributes.MaxMulticastListSize;
        v53.PhysicalMediumType = a1->PhysicalMediumType;
        v53.RcvScaleCapabilities = &a1->TopRecvScaleCapabilities;
        if ( !v15 || v22 && a2->MinorNdisVersion >= 0x14u )
        {
          v53.PowerManagementCapabilitiesEx = &a1->PMAdvertisedCapabilities;
        }
        else
        {
          v53.PowerManagementCapabilities = &a1->PMCapabilities61;
        }
        Offload = a1->Offload;
        if ( Offload )
        {
          if ( Offload->SupportsTopOffload == 1 )
          {
            v53.DefaultOffloadConfiguration = &Offload->TopCapabilities;
          }
          if ( Offload->SupportsTopTcpConnectionOffload == 1 )
          {
            v53.TcpConnectionOffloadCapabilities = &Offload->TopTcpConnectionOffloadCapabilities;
          }
        }
        HDSplitCurrentConfig = v53.HDSplitCurrentConfig;
        TopNicSwitchCurrentCapabilities = a1->TopNicSwitchCurrentCapabilities;
        if ( a1->HDSplitCurrentConfig )
        {
          HDSplitCurrentConfig = a1->HDSplitCurrentConfig;
        }
        TopReceiveFilterCurrentCapabilities = a1->TopReceiveFilterCurrentCapabilities;
        v53.HDSplitCurrentConfig = HDSplitCurrentConfig;
        ReceiveFilterCapabilities = v53.ReceiveFilterCapabilities;
        if ( TopReceiveFilterCurrentCapabilities )
        {
          ReceiveFilterCapabilities = TopReceiveFilterCurrentCapabilities;
        }
        v53.ReceiveFilterCapabilities = ReceiveFilterCapabilities;
        NicSwitchCapabilities = v53.NicSwitchCapabilities;
        if ( TopNicSwitchCurrentCapabilities )
        {
          NicSwitchCapabilities = TopNicSwitchCurrentCapabilities;
        }
        v29 = a2->MajorNdisVersion == 6;
        v15 = a2->MajorNdisVersion <= 6u;
        v53.NicSwitchCapabilities = NicSwitchCapabilities;
        if ( !v15 || v29 && a2->MinorNdisVersion >= 0x1Eu )
        {
          NDKBlock = ndisGetNDKBlock(a1);
          if ( NDKBlock )
          {
            v39 = *((_BYTE *)NDKBlock + 24);
            v53.NDKCapabilities = (_NDIS_NDK_CAPABILITIES *)((char *)NDKBlock + 32);
            v53.NDKEnabled = v39;
          }
          else
          {
            v53.NDKEnabled = 0;
            v53.NDKCapabilities = 0LL;
          }
        }
        if ( v16 >= 4u )
        {
          TopSriovCurrentCapabilities = a1->TopSriovCurrentCapabilities;
          if ( TopSriovCurrentCapabilities )
          {
            v53.SriovCapabilities = a1->TopSriovCurrentCapabilities;
            if ( (unsigned int)ndisIovGetNicSwitchList(
                                 a1,
                                 TopNicSwitchCurrentCapabilities,
                                 TopSriovCurrentCapabilities,
                                 &v53.NicSwitchArray) )
            {
              goto LABEL_41;
            }
          }
        }
        v30 = a1->IfBlock;
        v53.MacAddressLength = v30->ifPhysAddress.Length;
        memmove(v53.CurrentMacAddress, v30->ifPhysAddress.Address, v53.MacAddressLength);
        ndisIfQueryBindingMiniportIfIndex(
          a1,
          &v53.BoundIfIndex,
          &v53.BoundIfNetluid,
          &v53.LowestIfIndex,
          &v53.LowestIfNetluid);
        v31 = a1->IfBlock;
        v53.AccessType = a1->TopFilterRestartAttributes.AccessType;
        v53.DirectionType = v31->DirectionType;
        v53.ConnectionType = a1->TopFilterRestartAttributes.ConnectionType;
        v53.IfType = v31->ifType;
        v53.IfConnectorPresent = v31->ifConnectorPresent;
        v53.DataBackFillSize = a1->TopFilterRestartAttributes.DataBackFillSize;
        v53.ContextBackFillSize = a1->TopFilterRestartAttributes.ContextBackFillSize;
        v53.MacOptions = a1->TopFilterRestartAttributes.MacOptions;
        v53.CompartmentId = v31->CompartmentId;
        if ( !(unsigned int)ndisGetPortList(a1, &v53.ActivePorts) )
        {
          BugCheckParameter3[0] = 0LL;
          BugCheckParameter3[1] = (ULONG_PTR)a2;
          v48 = Destination;
          v47[1] = (ULONG_PTR)a1;
          *(_QWORD *)&v49 = Paths;
          v47[0] = 0LL;
          KeInitializeEvent(Event, NotificationEvent, 0);
          a2->BindingAdapter = a1;
          v8 = 0;
          v4 = ndisInvokeBindAdapter(a2, BugCheckParameter3, &v53);
          if ( v4 == 259 )
          {
            ndisWaitForKernelObject(Event);
            v4 = DWORD2(v51);
          }
          if ( v4 )
          {
            goto LABEL_35;
          }
          if ( v47[0] )
          {
            if ( !(unsigned __int8)ndisReferenceOpenByHandle(v47[0], 2u) )
            {
              KeBugCheckEx(0x7Cu, 0x16uLL, (ULONG_PTR)a2, (ULONG_PTR)BugCheckParameter3, v47[0]);
            }
            v5 = 1;
            ndisIndicateInitialStateToBinding((struct _NDIS_OPEN_BLOCK *)v47[0]);
          }
          if ( MiniportSupportsReceiveThrottle(a1) )
          {
LABEL_63:
            ndisNotifyWmiBindUnbind(a1, a2, 1u);
LABEL_35:
            ExFreePoolWithTag(Destination.Buffer, 0);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ZZL(
                WPP_GLOBAL_Control->AutoLogContext,
                v32,
                v34,
                0x1Cu,
                BugCheckParameter4,
                &a2->Name.Length,
                &a1->pAdapterInstanceName->Length);
            }
            if ( (byte_140123041 & 2) != 0 )
            {
              McTemplateK0jqxzd_EtwWriteTransfer(
                v33,
                v32,
                &a1->InterfaceGuid,
                (__int64)&a1->InterfaceGuid,
                a1->IfIndex,
                a1->NetLuid.Value,
                a2->Name.Buffer,
                v4);
            }
            goto LABEL_41;
          }
          if ( a2->IsIPv4 == 1 )
          {
            v40 = 0;
          }
          else if ( a2->IsIPv6 == 1 )
          {
            v40 = 1;
          }
          else
          {
            if ( a2->IsNdisTest6 != 1 )
            {
              goto LABEL_63;
            }
            v40 = 2;
          }
          ndisBindUnbindPeriodicReceives(v38, v40);
          goto LABEL_63;
        }
        ExFreePoolWithTag(Destination.Buffer, 0);
LABEL_60:
        RELEASE_PROT_MUTEX(a2);
LABEL_44:
        LOBYTE(v6) = 8;
        ndisDereferenceProtocol(a2, 0LL, v6, v7);
        goto LABEL_45;
      }
      if ( a2->MinorNdisVersion >= 0x14u )
      {
        v16 = 3;
        v17 = 280;
        goto LABEL_14;
      }
      if ( a2->MinorNdisVersion )
      {
        v16 = 2;
        v17 = 256;
        goto LABEL_14;
      }
    }
    v16 = 1;
    v17 = 248;
    goto LABEL_14;
  }
  v4 = -1073741823;
LABEL_45:
  if ( v53.ActivePorts )
  {
    ExFreePoolWithTag(v53.ActivePorts, 0);
  }
  if ( v53.NicSwitchArray )
  {
    ExFreePoolWithTag(v53.NicSwitchArray, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Du,
      (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
      a1,
      a2);
  }
  return v4;
}
