/*
 * XREFs of ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 * Callers:
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisIndicateInitialStateToBinding@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisSendSystemPowerStateIndication@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_SYSTEM_POWER_STATE@@@Z
 *     ?ndisUpdateOperationalStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMIndicateStatus
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDeletePatternEntry@@YAEPEAU_SINGLE_LIST_ENTRY@@K@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisIfScheduleTimestampCapabilityChangeNotification@@YAEPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIndicateOffloadChangeInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXK@Z
 *     ?ndisInvokeStatus@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMAllocateRequest@@YAPEAU_NDIS_OID_REQUEST@@PEAXKW4_NDIS_REQUEST_TYPE@@0K@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 *     ?ndisMIndicateNicSwitchCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisMIndicateReceiveFilterCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMIndicateSriovCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAXK@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisOpenIndicatePMCapabilities@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisQueueRequestOnTopAsync@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTopTcpConnectionOffloadStatus@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisUpdateAndIndicatePMCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateMiniportPortStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisWriteWmiStatusIndication@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEBU_NDIS_STATUS_INDICATION@@HPEBXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qdq
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qLLL
 *     WPP_RECORDER_SF_qLq
 */

void __fastcall ndisIndicateStatusInternal(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  int StatusCode; // r13d
  bool v3; // r14
  void *StatusBuffer; // rdx
  _NDIS_OPEN_BLOCK *DestinationHandle; // rsi
  unsigned int StatusBufferSize; // edi
  _NDIS_OPEN_BLOCK *v9; // rbx
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  unsigned int Flags; // r14d
  _NET_IF_MEDIA_CONNECT_STATE v14; // ecx
  bool v15; // zf
  bool v16; // cf
  unsigned __int64 MaxXmitLinkSpeed; // rax
  unsigned __int64 MaxRcvLinkSpeed; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  char v21; // al
  __int64 v22; // rdx
  struct _NDIS_OID_REQUEST *v23; // rax
  struct _NDIS_OID_REQUEST *v24; // rdi
  int v25; // ebx
  _NDIS_IF_BLOCK *IfBlock; // rcx
  KIRQL v27; // dl
  struct _NDIS_MINIPORT_BLOCK *v28; // rdi
  __int64 v29; // r8
  struct _NDIS_MINIPORT_BLOCK *v30; // rax
  _NDIS_MINIPORT_BLOCK *BaseMiniport; // rsi
  char v32; // di
  KIRQL v33; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  KIRQL v35; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  struct _NDIS_M_DRIVER_BLOCK *v37; // rbx
  int v38; // ebx
  KIRQL v39; // al
  char v40; // bl
  __int64 v41; // rdx
  __int64 v42; // rcx
  _UNKNOWN **v43; // rcx
  struct _NDIS_QOS_PARAMETERS *v44; // rdi
  _NDIS_OPEN_BLOCK *OpenQueue; // rbx
  _NDIS_OPEN_BLOCK *v46; // rax
  _NDIS_OPEN_BLOCK *MiniportNextOpen; // rdi
  __int64 v48; // rcx
  char v49; // al
  _UNKNOWN **v50; // rcx
  struct _NDIS_WORK_ITEM *p_WorkItem; // rdi
  int v52; // eax
  __int64 v53; // r9
  struct _NDIS_QOS_PARAMETERS *v54; // r8
  void (__fastcall *StatusCompleteHandler)(void *); // rax
  unsigned int PnPFlags; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  enum _NDIS_MP_REFTAG v58[8]; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  __int64 v60; // [rsp+38h] [rbp-C8h]
  bool v61; // [rsp+50h] [rbp-B0h]
  char v62; // [rsp+51h] [rbp-AFh]
  KIRQL v63; // [rsp+52h] [rbp-AEh]
  bool v64; // [rsp+53h] [rbp-ADh]
  char v65; // [rsp+54h] [rbp-ACh]
  unsigned __int8 v66[8]; // [rsp+58h] [rbp-A8h] BYREF
  struct _NDIS_QOS_PARAMETERS *v67; // [rsp+60h] [rbp-A0h]
  char v68; // [rsp+68h] [rbp-98h]
  char v69; // [rsp+69h] [rbp-97h]
  unsigned __int8 v70; // [rsp+6Ah] [rbp-96h] BYREF
  char v71; // [rsp+6Bh] [rbp-95h]
  char v72; // [rsp+6Ch] [rbp-94h]
  char v73; // [rsp+6Dh] [rbp-93h]
  char v74[4]; // [rsp+70h] [rbp-90h]
  char v75[4]; // [rsp+74h] [rbp-8Ch]
  _NDIS_OPEN_BLOCK *v76; // [rsp+78h] [rbp-88h]
  int v77; // [rsp+80h] [rbp-80h]
  struct _NDIS_M_DRIVER_BLOCK *v78; // [rsp+88h] [rbp-78h]
  _NDIS_OPEN_BLOCK *v79; // [rsp+90h] [rbp-70h]
  struct _NDIS_MINIPORT_BLOCK *v80; // [rsp+98h] [rbp-68h]
  struct _NDIS_STATUS_INDICATION v81; // [rsp+A0h] [rbp-60h] BYREF
  struct _NDIS_STATUS_INDICATION v82; // [rsp+110h] [rbp+10h] BYREF
  __int64 v83; // [rsp+180h] [rbp+80h] BYREF
  unsigned int ifOperStatusFlags; // [rsp+188h] [rbp+88h]
  __int128 v85; // [rsp+190h] [rbp+90h] BYREF
  __int128 v86; // [rsp+1A0h] [rbp+A0h]
  __int64 v87; // [rsp+1B0h] [rbp+B0h]

  StatusCode = a2->StatusCode;
  v3 = 0;
  v66[0] = 2;
  *(_DWORD *)v75 = 0;
  v65 = 0;
  StatusBuffer = a2->StatusBuffer;
  v67 = (struct _NDIS_QOS_PARAMETERS *)StatusBuffer;
  memset(&v81, 0, sizeof(v81));
  DestinationHandle = (_NDIS_OPEN_BLOCK *)a2->DestinationHandle;
  StatusBufferSize = a2->StatusBufferSize;
  v9 = DestinationHandle;
  v76 = DestinationHandle;
  *(_DWORD *)v74 = StatusBufferSize;
  v79 = DestinationHandle;
  v73 = 0;
  v62 = 0;
  v68 = 0;
  v83 = 0LL;
  ifOperStatusFlags = 0;
  v61 = 0;
  memset(&v82, 0, sizeof(v82));
  v71 = 0;
  v72 = 0;
  v64 = 0;
  v87 = 0LL;
  v69 = 0;
  v70 = 0;
  v85 = 0LL;
  v86 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)StatusBuffer,
      0x18u,
      0x38u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      StatusCode,
      DestinationHandle);
    StatusBuffer = v67;
  }
  if ( DestinationHandle == (_NDIS_OPEN_BLOCK *)&ndisIntReqWmi )
  {
    goto LABEL_8;
  }
  if ( DestinationHandle && DestinationHandle->Header.Type != 18 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x18u,
        0x39u,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        a1);
      StatusBuffer = v67;
    }
LABEL_8:
    v9 = 0LL;
    v76 = 0LL;
  }
  v10 = *(_OWORD *)&a2->PortNumber;
  *(_OWORD *)&v81.Header.Type = *(_OWORD *)&a2->Header.Type;
  *(_OWORD *)&v81.PortNumber = v10;
  v11 = *(_OWORD *)&a2->StatusBuffer;
  *(_OWORD *)&v81.DestinationHandle = *(_OWORD *)&a2->DestinationHandle;
  *(_OWORD *)&v81.StatusBuffer = v11;
  v12 = *(_OWORD *)a2->NdisReserved;
  *(_OWORD *)&v81.Guid.Data2 = *(_OWORD *)&a2->Guid.Data2;
  *(_OWORD *)v81.NdisReserved = v12;
  *(_OWORD *)&v81.NdisReserved[2] = *(_OWORD *)&a2->NdisReserved[2];
  if ( (unsigned int)(StatusCode - 1073807371) <= 1 )
  {
    return;
  }
  switch ( StatusCode )
  {
    case 1073807383:
      Flags = a2->Flags;
      a1->LinkStateIndicationFlags |= 7u;
      v3 = (Flags & 8) != 0;
      if ( StatusBuffer && StatusBufferSize >= 0x28 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v59) = *((_DWORD *)StatusBuffer + 1);
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x18u,
            0x3Au,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            a1,
            v59);
          StatusBuffer = v67;
        }
        if ( StatusBufferSize == -2 )
        {
          *(_DWORD *)v74 = 40;
          a2->StatusBufferSize = 40;
        }
        v14 = *((_DWORD *)StatusBuffer + 1);
        if ( v14 == MediaConnectStateConnected )
        {
          v15 = a1->MediaConnectState == MediaConnectStateConnected;
          *(_DWORD *)v75 = 1073807371;
          v61 = v15;
          v64 = !v15;
        }
        else if ( v14 == MediaConnectStateDisconnected )
        {
          v15 = a1->MediaConnectState == MediaConnectStateConnected;
          *(_DWORD *)v75 = 1073807372;
          v61 = !v15;
          v64 = v15;
        }
        else
        {
          v61 = 1;
        }
        v16 = a1->MajorNdisVersion < 6u;
        a1->MediaConnectState = v14;
        a1->MediaDuplexState = *((_DWORD *)StatusBuffer + 2);
        a1->RcvLinkSpeed = *((_QWORD *)StatusBuffer + 3);
        a1->XmitLinkSpeed = *((_QWORD *)StatusBuffer + 2);
        a1->PauseFunctions = *((_DWORD *)StatusBuffer + 8);
        if ( v16 )
        {
          MaxXmitLinkSpeed = a1->MaxXmitLinkSpeed;
          if ( MaxXmitLinkSpeed == 0x40000000 || MaxXmitLinkSpeed < *((_QWORD *)StatusBuffer + 2) )
          {
            a1->MaxXmitLinkSpeed = *((_QWORD *)StatusBuffer + 2);
          }
          MaxRcvLinkSpeed = a1->MaxRcvLinkSpeed;
          if ( MaxRcvLinkSpeed == 0x40000000 || MaxRcvLinkSpeed < *((_QWORD *)StatusBuffer + 3) )
          {
            a1->MaxRcvLinkSpeed = *((_QWORD *)StatusBuffer + 3);
          }
          v19 = a1->TopFilterRestartAttributes.MaxXmitLinkSpeed;
          if ( v19 == 0x40000000 || v19 < *((_QWORD *)StatusBuffer + 2) )
          {
            a1->TopFilterRestartAttributes.MaxXmitLinkSpeed = *((_QWORD *)StatusBuffer + 2);
          }
          v20 = a1->TopFilterRestartAttributes.MaxRcvLinkSpeed;
          if ( v20 == 0x40000000 || v20 < *((_QWORD *)StatusBuffer + 3) )
          {
            a1->TopFilterRestartAttributes.MaxRcvLinkSpeed = *((_QWORD *)StatusBuffer + 3);
          }
        }
        a1->AutoNegotiationFlags = *((_DWORD *)StatusBuffer + 9);
LABEL_36:
        v21 = ndisIfSetInterfaceState(a1, 1, 2u);
        v62 = v21;
        goto LABEL_55;
      }
      break;
    case 1073807394:
      if ( (unsigned int)ndisUpdateMiniportPortStates(a1, a2) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v59) = 1073807394;
          WPP_RECORDER_SF_qLq(
            WPP_GLOBAL_Control->AutoLogContext,
            v22,
            0x18u,
            0x3Bu,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            a1,
            v59,
            v9);
        }
        return;
      }
      if ( !a2->PortNumber )
      {
        goto LABEL_36;
      }
      break;
    case 1073807379:
      a1->LinkStateIndicationFlags |= 2u;
      v23 = ndisMAllocateRequest(&ndisIntReqGeneric, 0x10107u, NdisRequestQueryInformation, 0LL, 4u);
      v24 = v23;
      if ( v23 )
      {
        *(_DWORD *)&v23->NdisReserved[16] |= 2u;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(&a1->Lock, 2u);
        v25 = ndisQueueRequestOnTopAsync(a1, v24);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, v66);
        if ( v25 != 259 )
        {
          ExFreePoolWithTag(v24, 0);
        }
      }
      v73 = 1;
      break;
    default:
      if ( ((StatusCode - 1073872897) & 0xFFFFFFFD) == 0 && !ndisTopTcpConnectionOffloadStatus(a1, a2) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v58 = StatusCode;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x18u,
            0x3Cu,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            *(_QWORD *)v58);
        }
        return;
      }
      if ( StatusCode == 1073807384 && (a2->Flags & 4) != 0 )
      {
        v64 = 1;
        *(_DWORD *)v75 = 1073807371;
        a1->MediaConnectState = MediaConnectStateConnected;
        v21 = ndisIfSetInterfaceState(a1, 1, 2u);
        v81.Flags |= 0x1000u;
        v62 = v21;
        DWORD2(v85) = a1->MiniportMediaDuplexState;
        v86 = *(_OWORD *)&a1->MiniportXmitLinkSpeed;
        v87 = *(_QWORD *)&a1->MiniportPauseFunctions;
        v81.StatusBuffer = &v85;
        *(_QWORD *)&v85 = 0x100280180LL;
        v81.StatusCode = 1073807383;
        v81.StatusBufferSize = 40;
LABEL_55:
        if ( v21 )
        {
          IfBlock = a1->IfBlock;
          LODWORD(v83) = 786816;
          v68 = 1;
          HIDWORD(v83) = IfBlock->ifOperStatus;
          ifOperStatusFlags = IfBlock->ifOperStatusFlags;
          v82.StatusBuffer = &v83;
          v82.Header = (_NDIS_OBJECT_HEADER)7340440;
          v82.SourceHandle = a1;
          v82.StatusCode = 1073807395;
          v82.StatusBufferSize = 12;
        }
      }
      break;
  }
  v27 = v66[0];
  v28 = a1;
  v77 = 0;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v27);
  v30 = ndisReferenceTopMiniportByNameForNsi(
          a1,
          0x200000,
          v29,
          a1->MiniportMediaType == NdisMediumNative802_11,
          NSIREF_STATUS,
          MPREF_SI_NSI);
  v80 = v30;
  if ( !v30 )
  {
    goto LABEL_77;
  }
  if ( v30 == a1 )
  {
    BaseMiniport = a1->BaseMiniport;
    v32 = 0;
    v33 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    NextDriver = ndisMiniDriverList;
    v78 = ndisMiniDriverList;
    while ( 2 )
    {
      if ( NextDriver )
      {
        KeReleaseSpinLock(&ndisMiniDriverListLock, v33);
        v35 = KeAcquireSpinLockRaiseToDpc(&NextDriver->Ref.SpinLock);
        MiniportQueue = NextDriver->MiniportQueue;
        v63 = v35;
        do
        {
          if ( !MiniportQueue )
          {
            break;
          }
          if ( MiniportQueue == BaseMiniport )
          {
            v32 = 1;
            if ( (unsigned __int8)ndisReferenceMiniport(BaseMiniport, 0x38u) )
            {
              goto LABEL_74;
            }
            if ( (BaseMiniport->Flags & 0x80200020) != 0 )
            {
              KeReleaseSpinLock(&v78->Ref.SpinLock, v63);
              v33 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              goto LABEL_72;
            }
            if ( (BaseMiniport->PnPFlags & 0x1084110) == 0
              && BaseMiniport->PnPDeviceState == NdisPnPDeviceStarted
              && BaseMiniport->CurrentDevicePowerState == PowerDeviceD0
              && (unsigned __int8)ndisReferenceMiniport(BaseMiniport, 0x38u) )
            {
LABEL_74:
              KeReleaseSpinLock(&v78->Ref.SpinLock, v63);
              v39 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              KeReleaseSpinLock(&ndisMiniDriverListLock, v39);
              v38 = v77;
              DestinationHandle = v79;
              v69 = 1;
              v28 = a1->BaseMiniport;
              goto LABEL_76;
            }
          }
          MiniportQueue = MiniportQueue->NextMiniport;
        }
        while ( !v32 );
        v37 = v78;
        KeReleaseSpinLock(&v78->Ref.SpinLock, v63);
        v33 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
        NextDriver = v37->NextDriver;
        v78 = NextDriver;
        if ( !v32 )
        {
          continue;
        }
      }
      break;
    }
LABEL_72:
    KeReleaseSpinLock(&ndisMiniDriverListLock, v33);
    v38 = v77;
    v28 = a1;
    DestinationHandle = v79;
  }
  else
  {
    v38 = -1073741823;
  }
LABEL_76:
  ndisDereferenceMiniportForNsi(v80, 1u, 0x39u);
  if ( !v38 )
  {
    v40 = v68;
  }
  else
  {
LABEL_77:
    v64 = 0;
    v40 = 0;
  }
  ndisWriteWmiStatusIndication(v28, v28->pAdapterInstanceName, a2, StatusCode, (int *)v67, *(unsigned int *)v74);
  if ( v64 )
  {
    ndisWriteWmiStatusIndication(v28, v28->pAdapterInstanceName, a2, *(unsigned int *)v75, 0LL, 0);
  }
  if ( v40 )
  {
    ndisWriteWmiStatusIndication(v28, v28->pAdapterInstanceName, a2, 0x40010023u, (int *)&v83, 0xCu);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, v66);
  if ( v69 )
  {
    ndisDereferenceMiniport(v28, 0x38u);
  }
  if ( StatusCode == 1073807383 )
  {
    StatusCode = *(_DWORD *)v75;
  }
  if ( StatusCode == 1073807384 )
  {
    if ( (a2->Flags & 4) == 0 )
    {
      v61 = 1;
      if ( *(_DWORD *)v74 >= 4u )
      {
        v44 = v67;
        if ( (byte_140123045 & 1) != 0 )
        {
          LODWORD(v59) = v67->Header;
          LODWORD(MessageGuid) = a1->IfIndex;
          McTemplateK0jqxd_EtwWriteTransfer(
            v42,
            &MiniportStatusIndicationNetworkChange,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            (__int64)MessageGuid,
            a1->NetLuid.Value,
            v59);
        }
        goto LABEL_98;
      }
      goto LABEL_97;
    }
    StatusCode = 1073807371;
    goto LABEL_90;
  }
  if ( StatusCode == 1073807371 )
  {
LABEL_90:
    ++a1->MediaSenseConnectCount;
    if ( (a1->Flags & 0x20000000) == 0 )
    {
      v65 = 1;
      v43 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v60) = a1->PnPFlags;
        LODWORD(v59) = a1->Flags;
        WPP_RECORDER_SF_qLLL(
          WPP_GLOBAL_Control->AutoLogContext,
          v41,
          0x18u,
          0x3Eu,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a1,
          v59,
          v60,
          a1->CurrentDevicePowerState);
      }
      if ( byte_140123044 < 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          (__int64)v43,
          &MiniportStatusIndicationConnect,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          a1->Flags,
          a1->PnPFlags,
          a1->CurrentDevicePowerState);
      }
    }
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x20000000u);
    a1->MediaConnectState = MediaConnectStateConnected;
    if ( !v3 )
    {
      _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x4000000u);
      ndisCancelMediaDisconnectTimer(a1);
    }
    goto LABEL_97;
  }
  if ( StatusCode > 1073872960 )
  {
    if ( StatusCode == 1073872978 )
    {
      v44 = v67;
      ndisMIndicateSriovCapsChange(a1, v67, *(unsigned int *)v74);
      goto LABEL_98;
    }
    if ( StatusCode == 1073873056 || StatusCode == 1073873057 )
    {
      v44 = v67;
      ndisMIndicateQosParametersChange(a1, StatusCode, v67, *(unsigned int *)v74);
      goto LABEL_98;
    }
    if ( (unsigned int)(StatusCode - 1074073600) <= 1 )
    {
      v44 = v67;
      ndisMIndicateHwTimestampCapabilitiesChange(
        a1,
        StatusCode,
        (unsigned __int16 *)&v67->Header.Type,
        *(unsigned int *)v74,
        1,
        &v70);
      if ( StatusCode == 1074073601 && v70 )
      {
        ndisIfScheduleTimestampCapabilityChangeNotification(a1, v66[0]);
      }
      goto LABEL_98;
    }
  }
  else
  {
    switch ( StatusCode )
    {
      case 1073872960:
        v44 = v67;
        ndisMIndicateNicSwitchCapsChange(
          a1,
          1073872960,
          (unsigned __int16 *)&v67->Header.Type,
          *(unsigned int *)v74,
          1u);
        goto LABEL_98;
      case 1073807372:
        ++a1->MediaSenseDisconnectCount;
        if ( (a1->Flags & 0x20000000) != 0 || a1->MediaSenseDisconnectCount == 1 )
        {
          v49 = 1;
          v65 = 1;
          v50 = &WPP_RECORDER_INITIALIZED;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v60) = a1->PnPFlags;
            LODWORD(v59) = a1->Flags;
            WPP_RECORDER_SF_qLLL(
              WPP_GLOBAL_Control->AutoLogContext,
              v41,
              0x18u,
              0x3Du,
              (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
              a1,
              v59,
              v60,
              a1->CurrentDevicePowerState);
            v49 = 1;
          }
          if ( byte_140123044 < 0 )
          {
            McTemplateK0jqxddq_EtwWriteTransfer(
              (__int64)v50,
              &MiniportStatusIndicationDisconnect,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              a1->IfIndex,
              a1->NetLuid.Value,
              a1->Flags,
              a1->PnPFlags,
              a1->CurrentDevicePowerState);
            v49 = 1;
          }
        }
        else
        {
          v49 = 0;
        }
        _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xDFFFFFFF);
        a1->MediaConnectState = MediaConnectStateDisconnected;
        if ( !v3 )
        {
          _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x4000000u);
          if ( v49 )
          {
            ndisSetMediaDisconnectTimer(a1);
          }
        }
        break;
      case 1073807395:
        v61 = 1;
        if ( *(_DWORD *)v74 >= 0xCu )
        {
          v44 = v67;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v60) = v67->NumTrafficClasses;
            LODWORD(v59) = v67->Flags;
            WPP_RECORDER_SF_qLL(
              WPP_GLOBAL_Control->AutoLogContext,
              v41,
              0x18u,
              0x3Fu,
              (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
              a1,
              v59,
              v60);
          }
          v48 = v44->Flags;
          if ( (_DWORD)v48 == 1 )
          {
            if ( (byte_140123045 & 1) != 0 )
            {
              LODWORD(v60) = v44->NumTrafficClasses;
              LODWORD(v59) = 1;
              LODWORD(MessageGuid) = a1->IfIndex;
              McTemplateK0jqxqq_EtwWriteTransfer(
                v48,
                &MiniportStatusIndicationOperStatusUp,
                &a1->InterfaceGuid,
                (__int64)&a1->InterfaceGuid,
                (__int64)MessageGuid,
                a1->NetLuid.Value,
                v59,
                v60);
            }
          }
          else if ( (byte_140123045 & 1) != 0 )
          {
            LODWORD(v60) = v44->NumTrafficClasses;
            LODWORD(v59) = v44->Flags;
            LODWORD(MessageGuid) = a1->IfIndex;
            McTemplateK0jqxqq_EtwWriteTransfer(
              v48,
              &MiniportStatusIndicationOperStatusNotUp,
              &a1->InterfaceGuid,
              (__int64)&a1->InterfaceGuid,
              (__int64)MessageGuid,
              a1->NetLuid.Value,
              v59,
              v60);
          }
          goto LABEL_98;
        }
        break;
      default:
        v44 = v67;
        if ( StatusCode == 1073872902 )
        {
          v71 = 1;
          ndisIndicateOffloadChangeInternal(a1, (struct _NDIS_OFFLOAD *)v67, *(unsigned int *)v74);
        }
        else if ( StatusCode == 1073872912 )
        {
          ndisMIndicateReceiveFilterCapsChange(
            a1,
            1073872912,
            (unsigned __int16 *)&v67->Header.Type,
            *(unsigned int *)v74,
            1u);
        }
        goto LABEL_98;
    }
  }
LABEL_97:
  v44 = v67;
LABEL_98:
  if ( DestinationHandle != (_NDIS_OPEN_BLOCK *)&ndisIntReqWmi )
  {
    OpenQueue = a1->OpenQueue;
    if ( OpenQueue )
    {
      v46 = v76;
      while ( v46 && v46 != OpenQueue )
      {
        MiniportNextOpen = OpenQueue->MiniportNextOpen;
LABEL_181:
        OpenQueue = MiniportNextOpen;
        v15 = MiniportNextOpen == 0LL;
        v44 = v67;
        if ( v15 )
        {
          goto LABEL_182;
        }
      }
      KeAcquireSpinLockAtDpcLevel(&OpenQueue->SpinLock);
      if ( (OpenQueue->OpenFlags & 0x8000) != 0 )
      {
        goto LABEL_145;
      }
      if ( v71 && OpenQueue->ProtocolHandle->MajorNdisVersion < 6u )
      {
        if ( !v72 )
        {
          p_WorkItem = &OpenQueue->StatusUnbindWorkItem->WorkItem;
          if ( p_WorkItem )
          {
            ndisReferenceMiniportNoCheck(a1, 0x36u);
            OpenQueue->StatusUnbindWorkItem = 0LL;
            v72 = 1;
            ndisScheduleWorkItemInternal(p_WorkItem);
          }
        }
        goto LABEL_145;
      }
      switch ( StatusCode )
      {
        case 1073938515:
          ndisOpenIndicatePMCapabilities(OpenQueue, a2);
LABEL_161:
          ndisMReferenceOpen((__int64)OpenQueue, 7u);
          KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
          if ( OpenQueue->StatusHandler )
          {
            KeAcquireSpinLockAtDpcLevel(&OpenQueue->SpinLock);
            OpenQueue->OpenFlags |= 0x100u;
            KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
            a1->MiniportThread = 0LL;
            KeReleaseSpinLockFromDpcLevel(&a1->Lock);
            if ( OpenQueue->ProtocolHandle->MajorNdisVersion >= 6u )
            {
              if ( !v73 )
              {
                ndisInvokeStatus(OpenQueue, a2);
                if ( a2->StatusCode == 1073807384 && (a2->Flags & 4) != 0 )
                {
                  ndisInvokeStatus(OpenQueue, &v81);
                }
                if ( v62 )
                {
                  ndisInvokeStatus(OpenQueue, &v82);
                }
              }
            }
            else if ( !v61 && !a2->PortNumber )
            {
              v52 = a2->StatusCode;
              if ( v52 == 1073807383 || v52 == 1073807384 && (a2->Flags & 4) != 0 )
              {
                v53 = 0LL;
                v54 = 0LL;
              }
              else
              {
                v53 = *(unsigned int *)v74;
                v54 = v44;
              }
              OpenQueue->StatusHandler(OpenQueue->ProtocolBindingContext, StatusCode, v54, v53);
              StatusCompleteHandler = OpenQueue->StatusCompleteHandler;
              if ( StatusCompleteHandler )
              {
                StatusCompleteHandler(OpenQueue->ProtocolBindingContext);
              }
            }
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
            KeAcquireSpinLockAtDpcLevel(&OpenQueue->SpinLock);
            OpenQueue->OpenFlags &= ~0x100u;
            KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
          }
          MiniportNextOpen = OpenQueue->MiniportNextOpen;
          ndisMDereferenceOpenLocked((__int64)OpenQueue, 7u);
          goto LABEL_180;
        case 1073938513:
          if ( a2->StatusBufferSize >= 4
            && ndisDeletePatternEntry(&OpenQueue->WOLPatternList, *(_DWORD *)a2->StatusBuffer) )
          {
            goto LABEL_160;
          }
          break;
        case 1073938514:
          if ( a2->StatusBufferSize >= 4
            && ndisDeletePatternEntry(&OpenQueue->PMProtocolOffloadList, *(_DWORD *)a2->StatusBuffer) )
          {
LABEL_160:
            --LODWORD(a2->NdisReserved[2]);
            goto LABEL_161;
          }
          break;
        default:
          goto LABEL_161;
      }
LABEL_145:
      MiniportNextOpen = OpenQueue->MiniportNextOpen;
      KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
LABEL_180:
      v46 = v76;
      goto LABEL_181;
    }
LABEL_182:
    if ( StatusCode == 1073938516 )
    {
      ndisUpdateAndIndicatePMCapabilities(a1);
    }
    if ( v65 && (a2->Flags & 2) == 0 )
    {
      PnPFlags = a1->PnPFlags;
      if ( StatusCode == 1073807371 )
      {
        a1->PnPFlags = PnPFlags & 0xEFFFFFFF;
        ndisMRestoreOpenHandlers(a1, 2u);
        a1->PacketIndicateHandler = a1->SavedPacketIndicateHandler;
        a1->ReceivePathEnabled = a1->SavedReceivePathEnabled;
      }
      else
      {
        a1->PnPFlags = PnPFlags | 0x10000000;
        ndisMSwapOpenHandlers(a1, 2u);
        a1->ReceivePathEnabled = 0;
        a1->PacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v59) = StatusCode;
    WPP_RECORDER_SF_qdq(
      WPP_GLOBAL_Control->AutoLogContext,
      v41,
      0x18u,
      0x40u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1,
      v59,
      a2->DestinationHandle);
  }
}
