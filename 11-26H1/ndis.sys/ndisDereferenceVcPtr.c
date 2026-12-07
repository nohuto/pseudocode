/*
 * XREFs of ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 * Callers:
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     NdisClMakeCall
 *     NdisCmAddPartyComplete
 *     NdisCmCloseCallComplete
 *     NdisCmDropPartyComplete
 *     NdisCmMakeCallComplete
 *     NdisCoDeleteVc
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDLLq
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisDereferenceVcPtr(struct _NDIS_CO_VC_PTR_BLOCK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NDIS_CO_VC_PTR_BLOCK *v4; // rbx
  KIRQL v5; // al
  bool v6; // zf
  KSPIN_LOCK *p_References; // rdi
  KIRQL v8; // r15
  unsigned int *pVcFlags; // rdx
  char v10; // r14
  KIRQL v11; // al
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v4 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDLLq(WPP_GLOBAL_Control->AutoLogContext, (__int64)a1->pVcFlags, a3, a4, MessageGuid, (char)a1);
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&v4->Lock);
  v6 = v4->References-- == 1;
  p_References = (KSPIN_LOCK *)&v4->VcBlock->References;
  v8 = v5;
  if ( v6 )
  {
    pVcFlags = v4->pVcFlags;
    if ( (*pVcFlags & 8) != 0 )
    {
      *pVcFlags &= ~8u;
    }
    if ( v4->CallMiniportDeleteVc )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x1Fu,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      KeReleaseSpinLockFromDpcLevel(&v4->Lock);
      v4->WCoDeleteVcHandler(v4->MiniportContext);
      KeAcquireSpinLockAtDpcLevel(&v4->Lock);
    }
    if ( v4 == (struct _NDIS_CO_VC_PTR_BLOCK *)p_References[5] )
    {
      v10 = 0;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x20u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids);
      }
      v10 = 1;
    }
    KeReleaseSpinLock(&v4->Lock, v8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x21u,
        (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
        v4,
        v4->VcBlock);
    }
    ExFreePoolWithTag(v4, 0);
    v4 = 0LL;
    v11 = KeAcquireSpinLockRaiseToDpc(p_References + 1);
    if ( v10 )
    {
      p_References[4] = 0LL;
    }
    else
    {
      p_References[5] = 0LL;
    }
    if ( p_References[4] || p_References[5] )
    {
      KeReleaseSpinLock(p_References + 1, v11);
    }
    else
    {
      KeReleaseSpinLock(p_References + 1, v11);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x22u,
          (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
          p_References);
      }
      ExFreePoolWithTag(p_References, 0);
    }
  }
  else
  {
    KeReleaseSpinLock(&v4->Lock, v5);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x23u,
      (LPGUID)&WPP_de7b4475eb543019aeb186df8ee4bca2_Traceguids,
      v4);
  }
}
