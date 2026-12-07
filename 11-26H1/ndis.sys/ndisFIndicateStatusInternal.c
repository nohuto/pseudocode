/*
 * XREFs of ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateStatusWrapper@@YAXPEAX@Z
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFilterIndicatePMCapabilities@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicatePMOffloadReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicateWoLPatternReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateOffloadChange@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAXK@Z
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateTimestampChange@@YAEPEAU_NDIS_FILTER_BLOCK@@HPEAXK@Z
 *     ?ndisGetHigherFilterWithPnpRef@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@W4_NDIS_FPNP_REFTAG@@@Z
 *     ?ndisIfUpdateCurrentMacAddress@@YA_NPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 *     ?ndisIfUpdateL2MtuSize@@YA_NPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMAcquireStInLockWithSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMAllocateMiniportOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReleaseStInLockAndSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisRestoreFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     ?ndisSwapFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     __security_check_cookie
 *     ndisFIndicateNicSwitchCapabilitiesChange
 *     ndisFIndicateReceiveFilterCapabilitiesChange
 *     ndisFIndicateSriovCapabilitiesChange
 *     NdisMSleep
 */

void __fastcall ndisFIndicateStatusInternal(struct _NDIS_FILTER_BLOCK *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  int StatusCode; // ebx
  _NDIS_MINIPORT_BLOCK *Miniport; // r14
  char v6; // di
  __int64 *StatusBuffer; // r13
  KIRQL v8; // r12
  struct _NDIS_FILTER_BLOCK *HigherFilterWithPnpRef; // rax
  struct _NDIS_FILTER_BLOCK *v10; // rdi
  KSPIN_LOCK *p_Lock; // r15
  KIRQL v12; // al
  KIRQL v13; // r12
  struct _NDIS_STATUS_INDICATION *v14; // rbp
  unsigned __int8 v15; // al
  unsigned int v16; // eax
  unsigned int v17; // eax
  char v18; // bl
  _NET_IF_MEDIA_CONNECT_STATE v19; // ecx
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectStateIndicateUp; // eax
  _NET_IF_MEDIA_CONNECT_STATE v21; // ecx
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // edx
  int v23; // eax
  _NET_IF_MEDIA_CONNECT_STATE v24; // ecx
  int v25; // edx
  char v26; // al
  char v27; // al
  char v28; // [rsp+20h] [rbp-88h]
  unsigned __int8 v29[3]; // [rsp+21h] [rbp-87h] BYREF
  unsigned int StatusBufferSize; // [rsp+24h] [rbp-84h]
  int v31; // [rsp+28h] [rbp-80h]
  struct _NDIS_STATUS_INDICATION *v32; // [rsp+30h] [rbp-78h]
  __int64 v33; // [rsp+38h] [rbp-70h] BYREF
  _NET_IF_MEDIA_DUPLEX_STATE MediaDuplexStateIndicateUp; // [rsp+40h] [rbp-68h]
  int v35; // [rsp+44h] [rbp-64h]
  unsigned __int64 XmitLinkSpeedIndicateUp; // [rsp+48h] [rbp-60h]
  unsigned __int64 RcvLinkSpeedIndicateUp; // [rsp+50h] [rbp-58h]
  _NDIS_SUPPORTED_PAUSE_FUNCTIONS PauseFunctionsIndicateUp; // [rsp+58h] [rbp-50h]
  unsigned int AutoNegotiationFlagsIndicateUp; // [rsp+5Ch] [rbp-4Ch]

  StatusCode = a2->StatusCode;
  Miniport = a1->Miniport;
  v6 = 1;
  StatusBuffer = (__int64 *)a2->StatusBuffer;
  StatusBufferSize = a2->StatusBufferSize;
  v32 = a2;
  LOBYTE(v31) = 0;
  v28 = 0;
  if ( StatusCode == 1073873072 )
  {
    if ( a2->SourceHandle != (void *)0x140000000LL )
    {
      return;
    }
    ndisIfUpdateCurrentMacAddress(a1->IfBlock, (const struct _IF_PHYSICAL_ADDRESS_LH *)StatusBuffer);
  }
  else if ( StatusCode == 1073873073 )
  {
    if ( a2->SourceHandle != (void *)0x140000000LL )
    {
      return;
    }
    ndisIfUpdateL2MtuSize(a1->IfBlock, *(_DWORD *)StatusBuffer);
  }
  v35 = 0;
  MediaDuplexStateIndicateUp = a1->MediaDuplexStateIndicateUp;
  XmitLinkSpeedIndicateUp = a1->XmitLinkSpeedIndicateUp;
  RcvLinkSpeedIndicateUp = a1->RcvLinkSpeedIndicateUp;
  PauseFunctionsIndicateUp = a1->PauseFunctionsIndicateUp;
  AutoNegotiationFlagsIndicateUp = a1->AutoNegotiationFlagsIndicateUp;
  v33 = 2621824LL;
  v29[0] = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  v8 = v29[0];
  a1->LockThread = KeGetCurrentThread();
  switch ( StatusCode )
  {
    case 1073807372:
      HIDWORD(v33) = 2;
      break;
    case 1073807371:
      HIDWORD(v33) = 1;
      break;
    case 1073807383:
      goto LABEL_31;
    default:
      goto LABEL_70;
  }
  a2->StatusCode = 1073807383;
  a2->StatusBuffer = &v33;
  StatusBuffer = &v33;
  a2->StatusBufferSize = 40;
  StatusCode = 1073807383;
  StatusBufferSize = 40;
LABEL_31:
  v19 = *((_DWORD *)StatusBuffer + 1);
  MediaConnectStateIndicateUp = a1->MediaConnectStateIndicateUp;
  if ( MediaConnectStateIndicateUp != v19 )
  {
    if ( v19 == MediaConnectStateConnected )
    {
      v28 = 1;
    }
    else
    {
      v25 = (unsigned __int8)v31;
      if ( MediaConnectStateIndicateUp == MediaConnectStateConnected )
      {
        v25 = 1;
      }
      v31 = v25;
    }
  }
  a1->MediaConnectStateIndicateUp = v19;
  a1->MediaDuplexStateIndicateUp = *((_DWORD *)StatusBuffer + 2);
  a1->XmitLinkSpeedIndicateUp = StatusBuffer[2];
  a1->RcvLinkSpeedIndicateUp = StatusBuffer[3];
  a1->PauseFunctionsIndicateUp = *((_DWORD *)StatusBuffer + 8);
  a1->AutoNegotiationFlagsIndicateUp = *((_DWORD *)StatusBuffer + 9);
  a1->IfBlock->MediaConnectState = v19;
  a1->IfBlock->MediaDuplexState = a1->MediaDuplexStateIndicateUp;
  a1->IfBlock->RcvLinkSpeed = a1->RcvLinkSpeedIndicateUp;
  a1->IfBlock->XmitLinkSpeed = a1->XmitLinkSpeedIndicateUp;
LABEL_70:
  switch ( StatusCode )
  {
    case 1073872912:
    case 1073872928:
      v26 = ndisFIndicateReceiveFilterCapabilitiesChange((__int64)a1, (__int64)a2);
      goto LABEL_74;
    case 1073872960:
    case 1073872976:
      v26 = ndisFIndicateNicSwitchCapabilitiesChange((__int64)a1, (__int64)a2);
      goto LABEL_74;
    case 1073872978:
    case 1073872980:
      v26 = ndisFIndicateSriovCapabilitiesChange((__int64)a1, (__int64)a2);
LABEL_74:
      v6 = v26;
      break;
    default:
      break;
  }
  a1->LockThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v8);
  if ( v6 )
  {
    HigherFilterWithPnpRef = ndisGetHigherFilterWithPnpRef(Miniport, a1, 8u);
    v10 = HigherFilterWithPnpRef;
    if ( HigherFilterWithPnpRef )
    {
      p_Lock = &HigherFilterWithPnpRef->Lock;
      while ( 1 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc(p_Lock);
        v13 = v12;
        v10->LockThread = KeGetCurrentThread();
        if ( (v10->Flags & 0x2000) == 0 )
        {
          break;
        }
        v10->LockThread = 0LL;
        KeReleaseSpinLock(p_Lock, v12);
        if ( KeGetCurrentIrql() == 2 )
        {
          KeStallExecutionProcessor(1u);
        }
        else
        {
          NdisMSleep(0x32u);
        }
      }
      v10->Flags |= 0x2000u;
      v10->LockThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(p_Lock);
      v14 = v32;
      switch ( StatusCode )
      {
        case 1073807383:
          if ( StatusBuffer && StatusBufferSize >= 0x28 )
          {
            v21 = *((_DWORD *)StatusBuffer + 1);
            MediaConnectState = v10->MediaConnectState;
            if ( MediaConnectState != v21 )
            {
              if ( v21 == MediaConnectStateConnected )
              {
                v28 = 1;
              }
              else
              {
                v27 = v31;
                if ( MediaConnectState == MediaConnectStateConnected )
                {
                  v27 = 1;
                }
                LOBYTE(v31) = v27;
              }
            }
            v10->MediaConnectState = v21;
            v10->MediaDuplexState = *((_DWORD *)StatusBuffer + 2);
            v10->RcvLinkSpeed = StatusBuffer[3];
            v10->XmitLinkSpeed = StatusBuffer[2];
            v10->PauseFunctions = *((_DWORD *)StatusBuffer + 8);
            v10->AutoNegotiationFlags = *((_DWORD *)StatusBuffer + 9);
          }
          goto LABEL_18;
        case 1073872902:
          v15 = ndisFIndicateOffloadChange(v10, (unsigned __int16 *)StatusBuffer, StatusBufferSize);
          break;
        case 1073938515:
          ndisFilterIndicatePMCapabilities(v10, v32);
          goto LABEL_18;
        case 1073938513:
          v15 = ndisFilterIndicateWoLPatternReject(v10, v32);
          break;
        case 1073938514:
          v15 = ndisFilterIndicatePMOffloadReject(v10, v32);
          break;
        default:
          if ( (unsigned int)(StatusCode - 1074073600) > 1 )
          {
            goto LABEL_18;
          }
          v15 = ndisFIndicateTimestampChange(v10, StatusCode, (unsigned __int16 *)StatusBuffer, StatusBufferSize);
          break;
      }
      if ( !v15 )
      {
LABEL_22:
        NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(v10);
        v16 = v10->Flags & 0xFFFFDFFF;
        v10->LockThread = 0LL;
        v10->Flags = v16;
        KeReleaseSpinLock(p_Lock, v13);
        ndisDereferenceRef(&v10->PnPRef.SpinLock, 8u);
        return;
      }
LABEL_18:
      ndisFIndicateStatusToFilter(v10, v14);
      if ( (_BYTE)v31 )
      {
        ndisSwapFilterHandlersForMediaDisconnect(Miniport, a1, v10);
      }
      if ( v28 )
      {
        ndisRestoreFilterHandlersForMediaDisconnect(Miniport, a1, v10);
      }
      goto LABEL_22;
    }
    ndisMAcquireStInLockWithSpinLock(Miniport, v29);
    v17 = StatusBufferSize;
    if ( StatusCode == 1073807383 && StatusBuffer && StatusBufferSize >= 0x28 )
    {
      v23 = *((_DWORD *)StatusBuffer + 1);
      v24 = Miniport->MediaConnectState;
      if ( v24 != v23 )
      {
        if ( v24 == MediaConnectStateConnected )
        {
          a2->Flags |= 2u;
          ndisIndicateStatusInternal(Miniport, a2);
          v18 = v28;
LABEL_59:
          ndisSwapFilterHandlersForMediaDisconnect(Miniport, a1, 0LL);
LABEL_28:
          if ( v18 )
          {
            ndisRestoreFilterHandlersForMediaDisconnect(Miniport, a1, 0LL);
          }
          goto LABEL_30;
        }
        if ( v23 == 1 )
        {
          a2->Flags |= 2u;
          v18 = 1;
LABEL_27:
          ndisIndicateStatusInternal(Miniport, a2);
          if ( !(_BYTE)v31 )
          {
            goto LABEL_28;
          }
          goto LABEL_59;
        }
      }
      v17 = StatusBufferSize;
    }
    a2->Flags |= 2u;
    if ( StatusCode != 1073872902 )
    {
LABEL_26:
      v18 = v28;
      goto LABEL_27;
    }
    if ( v17 >= 0x70
      && *(_BYTE *)StatusBuffer == 0xA7
      && *((_WORD *)StatusBuffer + 1) >= 0x70u
      && *((_BYTE *)StatusBuffer + 1) )
    {
      if ( Miniport->Offload )
      {
        goto LABEL_26;
      }
      ndisMAllocateMiniportOffload(Miniport);
    }
LABEL_30:
    ndisMReleaseStInLockAndSpinLock(Miniport, v29[0]);
  }
}
