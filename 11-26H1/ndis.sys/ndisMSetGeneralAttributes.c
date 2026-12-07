/*
 * XREFs of ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     NdisMSetMiniportAttributes
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisConvertPnpCapabilitiesToPM@@YAXPEAU_NDIS_PNP_CAPABILITIES@@PEAU_NDIS_PM_CAPABILITIES@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMSetRssCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_CAPABILITIES@@@Z
 *     ?ndisReadDataLinkLayerKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memmove
 *     ndisMSetPowerManagementCapabilities
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisMSetGeneralAttributes(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *a2)
{
  int v4; // ebp
  struct _NDIS_IF_BLOCK *v5; // rax
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned int InterlockedFlags; // eax
  unsigned int v9; // ett
  _NDIS_MEDIUM MediaType; // ecx
  unsigned __int8 LinkStateIndicationFlags; // cl
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // eax
  unsigned __int8 v13; // cl
  KIRQL v14; // dl
  __int64 v15; // r8
  UCHAR Revision; // al
  struct _NDIS_PNP_CAPABILITIES *PowerManagementCapabilities; // rcx
  _NDIS_PM_CAPABILITIES *PowerManagementCapabilitiesEx; // rdx
  struct _NDIS_RECEIVE_SCALE_CAPABILITIES *RecvScaleCapabilities; // rdx
  bool v20; // zf
  unsigned int SupportedPacketFilters; // ecx
  __int64 v22; // rcx
  unsigned int v23; // r8d
  unsigned int LookaheadSize; // eax
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // eax
  _NDIS_MEDIUM v31; // eax
  bool v32; // cf
  _NDIS_PHYSICAL_MEDIUM v33; // eax
  $A87358C1EDDB2FDA2B9EAF7392314218 *v34; // rsi
  unsigned int SupportedStatistics; // eax
  unsigned int SupportedOidListLength; // eax
  unsigned int *Pool2; // rax
  __int128 v38; // xmm0
  int v39; // eax
  unsigned int v40; // ecx
  unsigned int *v41; // rax
  int NewIrql; // [rsp+50h] [rbp+8h] BYREF

  LOBYTE(NewIrql) = 0;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x7Du,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1);
  }
  if ( (a1->Flags & 0x80u) != 0 )
  {
    v5 = ndisMReferenceIfBlock(a1, 0x17u);
    if ( !v5 )
    {
      return 3221291025LL;
    }
    a2->IfType = v5->ifType;
    a2->MediaType = v5->MediaType;
    a2->PhysicalMediumType = v5->PhysicalMediumType;
    a2->IfConnectorPresent = v5->ifConnectorPresent;
    a2->AccessType = v5->AccessType;
    a2->ConnectionType = v5->ConnectionType;
    a2->DirectionType = v5->DirectionType;
    a2->LookaheadSize = 1500;
    a2->MacOptions = 581;
    ndisMDereferenceIfBlock(a1, 0x17u);
  }
  v7 = 0LL;
  if ( !(_DWORD)ndisMediumArraySize )
  {
    return 3221291033LL;
  }
  do
  {
    if ( a2->MediaType == *((_DWORD *)ndisMediumArray + v7) )
    {
      break;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < (unsigned int)ndisMediumArraySize );
  if ( (unsigned int)v7 >= (unsigned int)ndisMediumArraySize )
  {
    return 3221291033LL;
  }
  ndisReadDataLinkLayerKeywords(a1);
  _m_prefetchw(&a1->InterlockedFlags);
  InterlockedFlags = a1->InterlockedFlags;
  do
  {
    v9 = InterlockedFlags;
    InterlockedFlags = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&a1->InterlockedFlags,
                         InterlockedFlags,
                         InterlockedFlags);
  }
  while ( v9 != InterlockedFlags );
  MediaType = a2->MediaType;
  if ( (InterlockedFlags & 0x100) != 0 )
  {
    a1->MpSpecifiedMediaType = MediaType;
    MediaType = a1->DataLinkLayerType;
  }
  a1->MediaType = MediaType;
  a1->MiniportMediaType = MediaType;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, (unsigned __int8 *)&NewIrql);
  LinkStateIndicationFlags = a1->LinkStateIndicationFlags;
  if ( (LinkStateIndicationFlags & 8) == 0 )
  {
    a1->MiniportMediaConnectState = a2->MediaConnectState;
  }
  if ( (LinkStateIndicationFlags & 0x10) == 0 )
  {
    a1->MiniportRcvLinkSpeed = a2->RcvLinkSpeed;
    a1->MiniportXmitLinkSpeed = a2->XmitLinkSpeed;
    a1->MiniportMediaDuplexState = a2->MediaDuplexState;
    a1->MiniportAutoNegotiationFlags = a2->AutoNegotiationFlags;
  }
  if ( (LinkStateIndicationFlags & 1) == 0 )
  {
    MediaConnectState = a2->MediaConnectState;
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
  v13 = a1->LinkStateIndicationFlags;
  if ( (v13 & 2) == 0 )
  {
    a1->RcvLinkSpeed = a2->RcvLinkSpeed;
    a1->XmitLinkSpeed = a2->XmitLinkSpeed;
  }
  if ( (v13 & 4) == 0 )
  {
    a1->MediaDuplexState = a2->MediaDuplexState;
  }
  ndisIfSetInterfaceState(a1, 0, NewIrql);
  v14 = NewIrql;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v14);
  a1->MP6SupportPM = 1;
  *(_QWORD *)&a1->PMCurrentParameters.EnabledWoLPacketPatterns = 0LL;
  *(_QWORD *)&a1->PMCurrentParameters.WakeUpFlags = 0LL;
  NewIrql = 1311360;
  a1->PMCurrentParameters.Header = (_NDIS_OBJECT_HEADER)1311360;
  Revision = a2->Header.Revision;
  if ( Revision == 1 )
  {
    PowerManagementCapabilities = a2->PowerManagementCapabilities;
    if ( PowerManagementCapabilities )
    {
      ndisConvertPnpCapabilitiesToPM(PowerManagementCapabilities, &a1->PMHardwareCapabilities);
      goto LABEL_36;
    }
    goto LABEL_34;
  }
  if ( Revision < 2u || (PowerManagementCapabilitiesEx = a2->PowerManagementCapabilitiesEx) == 0LL )
  {
LABEL_34:
    if ( a1->MajorNdisVersion >= 6u )
    {
      a1->MP6SupportPM = 0;
    }
    goto LABEL_36;
  }
  result = ndisMSetPowerManagementCapabilities((__int64)a1, (__int64)PowerManagementCapabilitiesEx, v15);
  v4 = result;
  if ( (_DWORD)result )
  {
    return result;
  }
LABEL_36:
  RecvScaleCapabilities = a2->RecvScaleCapabilities;
  if ( RecvScaleCapabilities )
  {
    result = ndisMSetRssCapabilities(a1, RecvScaleCapabilities);
    v4 = result;
    if ( (_DWORD)result )
    {
      return result;
    }
  }
  v20 = (a1->DeviceFlags & 1) == 0;
  SupportedPacketFilters = a2->SupportedPacketFilters;
  a1->SupportedPacketFilters = SupportedPacketFilters;
  if ( !v20 )
  {
    a1->SupportedPacketFilters = SupportedPacketFilters | 0x20;
  }
  v22 = a1->MediaType;
  a1->MaxXmitLinkSpeed = a2->MaxXmitLinkSpeed;
  a1->MaxRcvLinkSpeed = a2->MaxRcvLinkSpeed;
  v23 = a1->MacOptions | a2->MacOptions;
  a1->MacOptions = v23;
  if ( (_DWORD)v22 )
  {
    if ( (_DWORD)v22 == 3 )
    {
      a1->MiniportMaximumLookahead = 512;
    }
    else
    {
      if ( (_DWORD)v22 == 4
        || (_DWORD)v22 == 9
        || (_DWORD)v22 == 10
        || (_DWORD)v22 == 15
        || (_DWORD)v22 == 16
        || (unsigned int)(v22 - 18) <= 1 )
      {
        a1->MiniportMaximumLookahead = a2->LookaheadSize;
      }
      if ( (int)v22 >= 20 )
      {
        a1->MiniportMaximumLookahead = a2->LookaheadSize;
      }
      if ( (unsigned int)v22 > 0x13 )
      {
LABEL_58:
        if ( (_DWORD)v22 != 3 )
        {
          goto LABEL_61;
        }
        goto LABEL_59;
      }
    }
  }
  else
  {
    LookaheadSize = a2->LookaheadSize;
    if ( LookaheadSize > 0x200 )
    {
      LookaheadSize = 512;
    }
    a1->MiniportMaximumLookahead = LookaheadSize;
  }
  if ( !ndisMediaTypeCl[v22] )
  {
    goto LABEL_58;
  }
LABEL_59:
  if ( (v23 & 0x80000001) == 0x80000001 )
  {
    a1->MiniportMaximumLookahead = 512;
  }
LABEL_61:
  if ( (int)v22 > 10 )
  {
    if ( (_DWORD)v22 == 11
      || (_DWORD)v22 == 12
      || (_DWORD)v22 == 13
      || (_DWORD)v22 == 14
      || (_DWORD)v22 == 15
      || (_DWORD)v22 == 17
      || (int)v22 >= 20 )
    {
      goto LABEL_69;
    }
  }
  else if ( (_DWORD)v22 == 10
         || (v25 = v22 - 2) == 0
         || (v26 = v25 - 1) == 0
         || (v27 = v26 - 1) == 0
         || (v28 = v27 - 1) == 0
         || (v29 = v28 - 1) == 0
         || (unsigned int)(v29 - 1) <= 1 )
  {
LABEL_69:
    PhysicalMediumType = NdisPhysicalMediumUnspecified;
    goto LABEL_70;
  }
  PhysicalMediumType = a2->PhysicalMediumType;
LABEL_70:
  a1->PhysicalMediumType = PhysicalMediumType;
  if ( (a1->MacOptions & 8) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x8000000u);
  }
  v31 = a1->MediaType;
  if ( v31 )
  {
    if ( v31 == NdisMediumNative802_11 )
    {
      a1->MaximumLongAddresses = a2->MaxMulticastListSize;
    }
  }
  else
  {
    v32 = a1->MajorNdisVersion < 6u;
    a1->MaximumLongAddresses = a2->MaxMulticastListSize;
    if ( !v32 && a1->PhysicalMediumType == NdisPhysicalMediumWirelessLan )
    {
      return 3221225659LL;
    }
  }
  v33 = a1->PhysicalMediumType;
  if ( v33 == NdisPhysicalMediumUnspecified && a1->PhysicalMediumInInf == 14 )
  {
    a1->PhysicalMediumType = NdisPhysicalMedium802_3;
    v33 = NdisPhysicalMedium802_3;
  }
  v34 = &a1->32;
  a1->MiniportPhysicalMediumType = v33;
  if ( a1->MajorNdisVersion < 6u && (SupportedStatistics = a1->SupportedStatistics) != 0 )
  {
    a2->SupportedStatistics = SupportedStatistics;
  }
  else
  {
    a1->SupportedStatistics = a2->SupportedStatistics;
  }
  a1->DataBackFillSize = a2->DataBackFillSize;
  a1->ContextBackFillSize = a2->ContextBackFillSize;
  SupportedOidListLength = a2->SupportedOidListLength;
  if ( SupportedOidListLength )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, SupportedOidListLength, 'maDN');
    a1->SupportedOidList = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a2->SupportedOidList, a2->SupportedOidListLength);
      v34 = &a1->32;
      a1->SupportedOidListLength = a2->SupportedOidListLength;
    }
  }
  v38 = *(_OWORD *)&a1->RecvScaleCapabilities.Header.Type;
  a1->TopFilterRestartAttributes.AccessType = a2->AccessType;
  a1->TopFilterRestartAttributes.ConnectionType = a2->ConnectionType;
  a1->TopFilterRestartAttributes.ContextBackFillSize = a2->ContextBackFillSize;
  a1->TopFilterRestartAttributes.DataBackFillSize = a2->DataBackFillSize;
  a1->TopFilterRestartAttributes.Header = a2->Header;
  a1->TopFilterRestartAttributes.LookaheadSize = a2->LookaheadSize;
  a1->TopFilterRestartAttributes.MacOptions = a1->MacOptions;
  a1->TopFilterRestartAttributes.MaxMulticastListSize = a2->MaxMulticastListSize;
  a1->TopFilterRestartAttributes.MtuSize = a2->MtuSize;
  v39 = *(_DWORD *)&a1->RecvScaleCapabilities.NumberOfIndirectionTableEntries;
  *(_OWORD *)&a1->TopRecvScaleCapabilities.Header.Type = v38;
  *(_DWORD *)&a1->TopRecvScaleCapabilities.NumberOfIndirectionTableEntries = v39;
  a1->TopFilterRestartAttributes.RecvScaleCapabilities = &a1->TopRecvScaleCapabilities;
  a1->TopFilterRestartAttributes.SupportedPacketFilters = a2->SupportedPacketFilters;
  a1->TopFilterRestartAttributes.SupportedStatistics = a2->SupportedStatistics;
  a1->TopFilterRestartAttributes.MaxXmitLinkSpeed = a2->MaxXmitLinkSpeed;
  a1->TopFilterRestartAttributes.MaxRcvLinkSpeed = a2->MaxRcvLinkSpeed;
  v40 = a2->SupportedOidListLength;
  if ( v40 )
  {
    if ( v34->MajorNdisVersion >= 6u )
    {
      goto LABEL_102;
    }
    goto LABEL_101;
  }
  if ( v34->MajorNdisVersion < 6u && a1->SupportedOidListLength )
  {
LABEL_101:
    v40 = a1->SupportedOidListLength;
    a2->SupportedOidListLength = v40;
    a2->SupportedOidList = a1->SupportedOidList;
LABEL_102:
    v41 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v40, 'maDN');
    a1->TopFilterRestartAttributes.SupportedOidList = v41;
    if ( v41 )
    {
      memmove(v41, a2->SupportedOidList, a2->SupportedOidListLength);
      a1->TopFilterRestartAttributes.SupportedOidListLength = a2->SupportedOidListLength;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x7Eu,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      v4);
  }
  return 0LL;
}
