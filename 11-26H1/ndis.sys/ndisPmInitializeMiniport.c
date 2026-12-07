/*
 * XREFs of ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisDevicePowerDown@@YAXPEAX@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAoAcPmInitTempRef@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMDeQueueWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAPEAXPEAP6AXPEAX3@Z@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMDeregisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_INIT_PARAMETERS@@@Z
 *     ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRegisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSetIndicatePacketHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdatePMCurrentCapabilities@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisMIndicateStatusEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZD
 */

__int64 __fastcall ndisPmInitializeMiniport(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // r15
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // rax
  unsigned __int8 MajorNdisVersion; // r13
  volatile signed __int32 *p_Flags; // rsi
  unsigned int Flags; // r14d
  unsigned __int8 SendFlags; // r12
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _CM_RESOURCE_LIST *AllocatedResources; // rax
  unsigned int v14; // edi
  _UNICODE_STRING *v15; // r9
  int v16; // eax
  _NDIS_MINIPORT_INTERRUPT *Interrupt; // rax
  unsigned __int8 LinkStateIndicationFlags; // dl
  _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *GeneralAttributes; // rcx
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // ecx
  unsigned __int8 v21; // dl
  _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *v22; // rcx
  char v23; // di
  KIRQL v24; // dl
  _NDIS_IF_BLOCK *IfBlock; // rcx
  _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *v26; // rcx
  int BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  _UNICODE_STRING *pAdapterInstanceName; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v31; // [rsp+5Ch] [rbp-ACh] BYREF
  int v32; // [rsp+60h] [rbp-A8h] BYREF
  struct _NDIS_MINIPORT_INIT_PARAMETERS v33; // [rsp+68h] [rbp-A0h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+118h] [rbp+10h] BYREF
  unsigned int ifOperStatusFlags; // [rsp+120h] [rbp+18h]
  _DWORD v37[8]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v38[224]; // [rsp+148h] [rbp+40h] BYREF

  DriverHandle = a1->DriverHandle;
  v32 = 0;
  v31 = 0;
  NewIrql[0] = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  v35 = 0LL;
  ifOperStatusFlags = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x2Eu,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a1);
  }
  MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
  if ( MiniportSGDmaBlock
    && MiniportSGDmaBlock->DmaAdapterRefCount == 1
    && (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x240) != 0 )
  {
    a1->MiniportSGDmaBlock->DmaResourcesReleasedEvent = 0LL;
    ndisDereferenceDmaAdapter(a1->MiniportSGDmaBlock);
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFFFDBF);
  }
  MajorNdisVersion = DriverHandle->MajorNdisVersion;
  p_Flags = (volatile signed __int32 *)&a1->Flags;
  _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0x7FCFFFDFu);
  a1->PnPFlags &= ~0x10u;
  Flags = a1->Flags;
  SendFlags = a1->SendFlags;
  ndisMDeQueueWorkItem(a1, NdisWorkItemMiniportCallback, 0LL, 0LL);
  ndisMDeQueueWorkItem(a1, NdisWorkItemRequest, 0LL, 0LL);
  ndisMDeQueueWorkItem(a1, NdisWorkItemSend, 0LL, 0LL);
  ndisMDeQueueWorkItem(a1, NdisWorkItemResetRequested, 0LL, 0LL);
  ndisMDeQueueWorkItem(a1, NdisWorkItemResetInProgress, 0LL, 0LL);
  a1->PacketList.Blink = &a1->PacketList;
  a1->PacketList.Flink = &a1->PacketList;
  _InterlockedOr((volatile signed __int32 *)&a1->Flags, 2u);
  _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFFFFFE);
  a1->CurrentDevicePowerState = PowerDeviceD0;
  a1->State = NdisMiniportInitializing;
  memset(&v33, 0, sizeof(v33));
  memset(v38, 0, sizeof(v38));
  a1->LinkStateIndicationFlags = 0;
  _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x20000000u);
  if ( MajorNdisVersion >= 6u )
  {
    v37[1] = a1->DefaultPortSendControlState;
    v37[2] = a1->DefaultPortRcvControlState;
    v37[3] = a1->DefaultPortSendAuthorizationState;
    v37[4] = a1->DefaultPortRcvAuthorizationState;
    AllocatedResources = a1->AllocatedResources;
    v37[0] = 1311104;
    v33.Header = (_NDIS_OBJECT_HEADER)4194689;
    if ( AllocatedResources )
    {
      v33.AllocatedResources = &AllocatedResources->List[0].PartialResourceList;
    }
    v33.IMDeviceInstanceContext = a1->DeviceContext;
    v33.MiniportAddDeviceContext = a1->AddDeviceContext;
    v33.DefaultPortAuthStates = (_NDIS_PORT_AUTHENTICATION_PARAMETERS *)v37;
    v33.NetLuid.Value = a1->NetLuid.Value;
    v33.IfIndex = a1->IfIndex;
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x100) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v8 = ndisMInvokeInitialize(a1, &v33);
  }
  else
  {
    a1->GeneralAttributes = (_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *)v38;
    a1->IfBlock->MediaConnectState = MediaConnectStateConnected;
    v8 = ((__int64 (__fastcall *)(int *, int *, PVOID, __int64, struct _NDIS_MINIPORT_BLOCK *, void *))DriverHandle->MiniportDriverCharacteristics.PauseHandler)(
           &v32,
           &v31,
           ndisMediumArray,
           15LL,
           a1,
           a1->ConfigurationHandle);
  }
  v14 = v8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    pAdapterInstanceName = a1->pAdapterInstanceName;
    WPP_RECORDER_SF_qZD(WPP_GLOBAL_Control->AutoLogContext, v9, v11, v12, BugCheckParameter4);
  }
  if ( v14 )
  {
    a1->State = NdisMiniportHalted;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(pAdapterInstanceName) = v14;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x30u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        a1,
        pAdapterInstanceName);
    }
    if ( (byte_140123043 & 2) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        v10,
        &MiniportInitializeHandlerFailed,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        v14,
        1,
        0);
    }
    goto LABEL_23;
  }
  if ( !a1->GeneralAttributes )
  {
    v14 = -1073741823;
LABEL_23:
    ndisMDeregisterBugCheckHandler(a1);
    if ( a1->TimerQueue || a1->Interrupt || a1->InterruptEx )
    {
      v15 = a1->pAdapterInstanceName;
      if ( a1->Interrupt )
      {
        DbgPrintEx(0x78u, 0, " ***NDIS*** : Miniport %Z - %s\n", v15, "Init failed without deregistering interrupt");
        KeBugCheckEx(0x7Cu, 0x10uLL, (ULONG_PTR)a1, (ULONG_PTR)a1->Interrupt, 0LL);
      }
      if ( a1->InterruptEx )
      {
        DbgPrintEx(0x78u, 0, " ***NDIS*** : Miniport %Z - %s\n", v15, "Init failed without deregistering interrupt");
        KeBugCheckEx(0x7Cu, 0x10uLL, (ULONG_PTR)a1, (ULONG_PTR)a1->InterruptEx, 0LL);
      }
      DbgPrintEx(0x78u, 0, " ***NDIS*** : Miniport %Z - %s\n", v15, "Init failed without deregistering timer");
      KeBugCheckEx(0x7Cu, 0x11uLL, (ULONG_PTR)a1, (ULONG_PTR)a1->TimerQueue, 0LL);
    }
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x80000000);
    a1->PnPFlags |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFFFFFE);
    goto LABEL_69;
  }
  a1->State = NdisMiniportPaused;
  ndisMRegisterBugCheckHandler((char *)a1);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, NewIrql);
  v16 = *p_Flags & 0x20002040;
  a1->SendFlags = SendFlags;
  a1->PnPFlags &= 0xFFFDBFFF;
  *p_Flags = Flags & 0xDFFFDFFF | v16;
  _InterlockedAnd(p_Flags, 0xFFFFFFFD);
  a1->PnPFlags &= ~4u;
  if ( MajorNdisVersion < 6u )
  {
    Interrupt = a1->Interrupt;
    if ( !Interrupt || Interrupt->IsrRequested || Interrupt->SharedInterrupt )
    {
      *p_Flags &= ~1u;
    }
    else
    {
      *p_Flags |= 1u;
    }
    a1->GeneralAttributes->MediaConnectState = 2
                                             - ((mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x20000000) != 0);
    a1->GeneralAttributes->MediaDuplexState = MediaDuplexStateUnknown;
    a1->GeneralAttributes->MaxXmitLinkSpeed = 0x40000000LL;
    a1->GeneralAttributes->XmitLinkSpeed = 0x40000000LL;
    a1->GeneralAttributes->MaxRcvLinkSpeed = 0x40000000LL;
    a1->GeneralAttributes->RcvLinkSpeed = 0x40000000LL;
  }
  LinkStateIndicationFlags = a1->LinkStateIndicationFlags;
  if ( (LinkStateIndicationFlags & 8) == 0 )
  {
    a1->MiniportMediaConnectState = a1->GeneralAttributes->MediaConnectState;
  }
  if ( (LinkStateIndicationFlags & 0x10) == 0 )
  {
    GeneralAttributes = a1->GeneralAttributes;
    a1->MiniportRcvLinkSpeed = GeneralAttributes->RcvLinkSpeed;
    a1->MiniportXmitLinkSpeed = GeneralAttributes->XmitLinkSpeed;
    a1->MiniportMediaDuplexState = GeneralAttributes->MediaDuplexState;
    a1->MiniportAutoNegotiationFlags = GeneralAttributes->AutoNegotiationFlags;
  }
  if ( (LinkStateIndicationFlags & 1) == 0 )
  {
    MediaConnectState = a1->GeneralAttributes->MediaConnectState;
    a1->MediaConnectState = MediaConnectState;
    if ( MediaConnectState == MediaConnectStateConnected )
    {
      _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x20000000u);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xDFFFFFFF);
    }
  }
  v21 = a1->LinkStateIndicationFlags;
  if ( (v21 & 2) == 0 )
  {
    v22 = a1->GeneralAttributes;
    a1->RcvLinkSpeed = v22->RcvLinkSpeed;
    a1->XmitLinkSpeed = v22->XmitLinkSpeed;
  }
  if ( (v21 & 4) == 0 )
  {
    a1->MediaDuplexState = a1->GeneralAttributes->MediaDuplexState;
  }
  v23 = ndisIfSetInterfaceState(a1, 0, NewIrql[0]);
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x20000000) != 0 )
  {
    ndisMSetIndicatePacketHandler(a1);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x31u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a1);
  }
  ndisSetWakeUpTimer(a1);
  v24 = NewIrql[0];
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v24);
  ndisMDoOidRequest(a1);
  ndisMNotifyMachineName(a1);
  if ( IoWMIRegistrationControl(a1->DeviceObject, 1u) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      1u,
      0x32u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a1);
  }
  if ( v23 && ndisMReferenceIfBlock(a1, 0xBu) )
  {
    IfBlock = a1->IfBlock;
    LODWORD(v35) = 786816;
    HIDWORD(v35) = IfBlock->ifOperStatus;
    ifOperStatusFlags = IfBlock->ifOperStatusFlags;
    StatusIndication.StatusBufferSize = 12;
    StatusIndication.StatusBuffer = &v35;
    StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
    StatusIndication.SourceHandle = a1;
    StatusIndication.StatusCode = 1073807395;
    NdisMIndicateStatusEx(a1, &StatusIndication);
    ndisMDereferenceIfBlock(a1, 0xBu);
  }
  ndisUpdatePMCurrentCapabilities(a1);
  a1->StartTicks.QuadPart = SharedUserData.TickCountQuad;
  v14 = 0;
  ndisLogMiniportEvent(a1, 0x37u);
  if ( (a1->PMAdvertisedCapabilities.Flags & 6) != 0 )
  {
    ndisSelectiveSuspendInitialize(a1);
    if ( a1->SelectiveSuspend )
    {
      ndisSelectiveSuspendClearStop(a1, 9);
    }
    if ( !(unsigned int)Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !a1->SelectiveSuspend )
      {
        goto LABEL_67;
      }
      goto LABEL_66;
    }
    if ( a1->SelectiveSuspend )
    {
      if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) == 0LL )
      {
LABEL_66:
        ndisSelectiveSuspendStop(a1, 7);
        goto LABEL_67;
      }
      ndisSelectiveSuspendStopWdf((struct _NDIS_FILTER_BLOCK *)a1, 7);
    }
  }
LABEL_67:
  if ( a1->AoAc )
  {
    ndisAoAcPmInitTempRef(a1);
  }
LABEL_69:
  v26 = a1->GeneralAttributes;
  if ( v26 )
  {
    if ( MajorNdisVersion >= 6u )
    {
      ExFreePoolWithTag(v26, 0);
    }
    a1->GeneralAttributes = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(pAdapterInstanceName) = v14;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x33u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a1,
      pAdapterInstanceName);
  }
  return v14;
}
