/*
 * XREFs of ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 * Callers:
 *     ?ndisOidPMRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisQuerySetMiniportEx2@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3KPEAPEAXPEAI5@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ?IsOidRequestDirectOid@@YAEK@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisMCoOidRequestToRequest@@YAHPEAX0PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     NdisMCoOidRequestComplete
 *     NdisMSleep
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 */

__int64 __fastcall ndisQuerySetMiniportEx(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_CO_VC_PTR_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3,
        char a4,
        struct _NDIS_FILTER_BLOCK *a5,
        struct _NDIS_FILTER_BLOCK *a6)
{
  bool v9; // r13
  void *MiniportContext; // r14
  unsigned int PnPFlags; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _NDIS_MINIPORT_AOAC *AoAc; // rax
  unsigned int i; // esi
  NDIS_STATUS v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  struct _NDIS_MINIPORT_AOAC *v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // [rsp+30h] [rbp-58h]
  NDIS_OID Oid; // [rsp+90h] [rbp+8h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+A0h] [rbp+18h]

  v9 = 0;
  MiniportContext = 0LL;
  UnbiasedInterruptTime = 0LL;
  Oid = a3->DATA.QUERY_INFORMATION.Oid;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (__int64)a3,
      0xCu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      a3->DATA.QUERY_INFORMATION.Oid,
      a5);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( a1->AoAc && a3->RequestType == NdisRequestSetInformation && a3->DATA.QUERY_INFORMATION.Oid == -50265855 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  }
  if ( (a1->DriverVerifyFlags & 0x400) == 0 )
  {
    a3->SupportedRevision = 1;
  }
  if ( *(_QWORD *)&a3->NdisReserved[32] )
  {
    v9 = a4 != 0;
  }
  PnPFlags = a1->PnPFlags;
  if ( (PnPFlags & 0x100) != 0 )
  {
    v16 = -1073676280;
    goto LABEL_25;
  }
  if ( (PnPFlags & 0x4000) != 0 )
  {
    v16 = -1073741823;
    goto LABEL_25;
  }
  if ( a1->CurrentDevicePowerState > PowerDeviceD0 && a3->DATA.QUERY_INFORMATION.Oid != -50265855 )
  {
    v16 = -1071448017;
    goto LABEL_25;
  }
  *(_DWORD *)&a3->NdisReserved[16] |= 8u;
  KeInitializeEvent((PRKEVENT)&a3->NdisReserved[40], NotificationEvent, 0);
  if ( IsOidRequestDirectOid(a3->DATA.QUERY_INFORMATION.Oid) )
  {
    *(_DWORD *)&a3->NdisReserved[16] |= 0x200000u;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    for ( i = 0; i < 0x1388; ++i )
    {
      if ( (a1->Flags & 0x300000) == 0 )
      {
        break;
      }
      NdisMSleep(0x3E8u);
    }
  }
  if ( (a1->Flags & 0x300000) != 0 )
  {
    v16 = -1073676275;
LABEL_25:
    if ( v9 && a4 )
    {
      ndisMDereferenceOpenUnlocked(*(struct _NDIS_OPEN_BLOCK **)&a3->NdisReserved[32], 6u);
    }
    goto LABEL_20;
  }
  if ( (a1->Flags & 0x20000) == 0 )
  {
    if ( (*(_DWORD *)&a3->NdisReserved[16] & 0x200000) != 0 )
    {
      v15 = ndisDoDirectOidRequest(a3, a1, a6, a5);
    }
    else
    {
      v15 = ndisQueueOidRequest(a3, a1, a6, (struct _NDIS_MINIPORT_BLOCK *)a5);
    }
    v16 = v15;
    if ( v15 == 259 )
    {
      ndisWaitForKernelObject(&a3->NdisReserved[40]);
      v16 = *(_DWORD *)&a3->NdisReserved[8];
      goto LABEL_20;
    }
    goto LABEL_25;
  }
  if ( a2 )
  {
    if ( !(unsigned __int8)ndisReferenceVcPtr(a2, v13, v14) )
    {
      v16 = -1073676286;
      goto LABEL_25;
    }
    MiniportContext = a2->MiniportContext;
  }
  if ( a1->MajorNdisVersion < 6u )
  {
    v22 = ndisMCoOidRequestToRequest(a1, (__int64)MiniportContext, a3);
  }
  else
  {
    v22 = a1->DriverHandle->CoOidRequestHandler(a1->MiniportAdapterContext, MiniportContext, a3);
  }
  if ( v22 == 259 )
  {
    ndisWaitForKernelObject(&a3->NdisReserved[40]);
  }
  else
  {
    NdisMCoOidRequestComplete(a1, a2, a3, v22);
  }
  v16 = *(_DWORD *)&a3->NdisReserved[8];
  if ( a2 )
  {
    ndisDereferenceVcPtr(a2, v23, v24, v25);
  }
LABEL_20:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = Oid;
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      v17,
      v18,
      0xDu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      v28,
      a5,
      v16);
  }
  AoAc = a1->AoAc;
  if ( AoAc && a3->RequestType == NdisRequestSetInformation && a3->DATA.QUERY_INFORMATION.Oid == -50265855 )
  {
    ++*((_DWORD *)AoAc + 282);
    *((_QWORD *)a1->AoAc + 142) = (KeQueryUnbiasedInterruptTime() + 5000 - UnbiasedInterruptTime) / 0x2710;
    v26 = a1->AoAc;
    v27 = *((_QWORD *)v26 + 143);
    if ( v27 <= *((_QWORD *)v26 + 142) )
    {
      v27 = *((_QWORD *)v26 + 142);
    }
    *((_QWORD *)v26 + 143) = v27;
    *((_QWORD *)a1->AoAc + 144) += *((_QWORD *)a1->AoAc + 142);
  }
  return v16;
}
