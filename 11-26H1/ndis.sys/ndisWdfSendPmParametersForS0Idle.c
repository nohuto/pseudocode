/*
 * XREFs of ?ndisWdfSendPmParametersForS0Idle@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     NdisWdfPnpPowerEventHandler
 * Callees:
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqqqqqqqqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisWdfSendPmParametersForS0Idle(struct _NDIS_MINIPORT_BLOCK *a1)
{
  char v2; // si
  char v3; // r12
  KIRQL v4; // al
  struct _NDIS_M_DRIVER_BLOCK *v5; // r15
  int v6; // r14d
  KIRQL v7; // bl
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbp
  KIRQL v9; // al
  struct _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v11; // r13
  KIRQL v12; // al
  __int64 MediaSpecificWakeUpEvents; // rcx
  __int64 v14; // rdx
  unsigned int SupportedWakeUpEvents; // eax
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  int v17; // [rsp+48h] [rbp-80h]
  _DWORD v18[4]; // [rsp+70h] [rbp-58h] BYREF
  __int128 v19; // [rsp+80h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+90h] [rbp-38h]

  v2 = 0;
  v3 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v5 = ndisMiniDriverList;
  v6 = 0;
  v7 = v4;
  do
  {
    if ( !v5 )
    {
      break;
    }
    v18[0] = 0;
    if ( ndisReferenceRefEx(&v5->Ref.SpinLock, 6u, (enum _NDIS_REFERENCE_STATUS *)v18) )
    {
      KeReleaseSpinLock(&ndisMiniDriverListLock, v7);
      v9 = KeAcquireSpinLockRaiseToDpc(&v5->Ref.SpinLock);
      MiniportQueue = v5->MiniportQueue;
      v11 = v9;
      while ( MiniportQueue )
      {
        if ( MiniportQueue == a1 )
        {
          v2 = 1;
          if ( (a1->Flags & 0x80200020) != 0 )
          {
            break;
          }
          if ( (a1->PnPFlags & 0x1084110) == 0
            && a1->PnPDeviceState == NdisPnPDeviceStarted
            && a1->CurrentDevicePowerState == PowerDeviceD0
            && (unsigned __int8)ndisReferenceMiniport(a1, 0xEu) )
          {
            v3 = 1;
            break;
          }
        }
        MiniportQueue = MiniportQueue->NextMiniport;
        if ( v2 )
        {
          break;
        }
      }
      KeReleaseSpinLock(&v5->Ref.SpinLock, v11);
      v12 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      NextDriver = v5->NextDriver;
      v7 = v12;
      ndisDereferenceDriver(v5, 1, 6u);
    }
    else
    {
      NextDriver = v5->NextDriver;
    }
    v5 = NextDriver;
  }
  while ( !v2 );
  KeReleaseSpinLock(&ndisMiniDriverListLock, v7);
  if ( v3 )
  {
    v19 = *(_OWORD *)&a1->PMCurrentParameters.Header.Type;
    MediaSpecificWakeUpEvents = a1->PMCurrentParameters.MediaSpecificWakeUpEvents;
    v20 = a1->PMCurrentParameters.MediaSpecificWakeUpEvents;
    HIDWORD(v19) = 0;
    if ( !ndisAoAcCapable && !ndisAoAcTest || ndisIdleCondition == NdisIdleConditionAnyLowLatency )
    {
      goto LABEL_35;
    }
    if ( (unsigned int)(ndisIdleCondition - 1) > 2 )
    {
      NT_ASSERT(
        "ndisIdleCondition == NdisIdleConditionAnyLowLatency || ndisIdleCondition == NdisIdleConditionAny || ndisIdleCond"
        "ition == NdisIdleConditionUnicastOnly || ndisIdleCondition == NdisIdleConditionL2ConnectedOnly");
    }
    if ( ndisIdleCondition != NdisIdleConditionAny )
    {
      v14 = DWORD1(v19);
      if ( ndisIdleCondition == NdisIdleConditionL2ConnectedOnly )
      {
        v14 = 0LL;
      }
      DWORD1(v19) = v14;
      SupportedWakeUpEvents = a1->PMAdvertisedCapabilities.SupportedWakeUpEvents;
      if ( (SupportedWakeUpEvents & 2) != 0 )
      {
        v6 = 2;
      }
      HIDWORD(v19) = v6;
      if ( (SupportedWakeUpEvents & 1) != 0 )
      {
        v6 |= 1u;
        HIDWORD(v19) = v6;
      }
      if ( (a1->PMAdvertisedCapabilities.SupportedWoLPacketPatterns & 2) != 0 )
      {
        v14 = (unsigned int)v14 | 2;
        DWORD1(v19) = v14;
      }
    }
    else
    {
LABEL_35:
      v14 = DWORD1(v19);
      LOBYTE(v6) = 16;
      HIDWORD(v19) = 16;
    }
    if ( (byte_140123043 & 4) != 0 )
    {
      McTemplateK0jqqqqqqqqqq_EtwWriteTransfer(
        MediaSpecificWakeUpEvents,
        v14,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->PMAdvertisedCapabilities.Flags,
        a1->PMAdvertisedCapabilities.SupportedWoLPacketPatterns,
        a1->PMAdvertisedCapabilities.SupportedProtocolOffloads,
        a1->PMAdvertisedCapabilities.SupportedWakeUpEvents,
        a1->PMAdvertisedCapabilities.MediaSpecificWakeUpEvents,
        v17,
        v14,
        SBYTE8(v19),
        v6,
        MediaSpecificWakeUpEvents);
    }
    CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
    CxBlockFromMiniport->Chars.EvtCxUpdatePMParameters(a1->MiniportAdapterContext, (_NDIS_PM_PARAMETERS *)&v19);
    ndisDereferenceMiniport(a1, 0xEu);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0xEu,
      0xCu,
      (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
      a1);
  }
}
