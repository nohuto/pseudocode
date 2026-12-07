/*
 * XREFs of ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callers:
 *     ?ndisLegacyRequest@@YAHPEAXPEAU_NDIS_REQUEST@@@Z
 *     ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisProcessRequestAsync@@YAXPEAX@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     NdisFOidRequest
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFDoOidRequest@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisFQueueOidRequest@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMQueueOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidTranslateBetweenOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     __security_check_cookie
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_Dq
 */

__int64 __fastcall ndisQueueOidRequest(
        struct _NDIS_OID_REQUEST *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_FILTER_BLOCK *a3,
        struct _NDIS_MINIPORT_BLOCK *a4)
{
  struct _NDIS_OID_REQUEST *v6; // rdi
  char v7; // bl
  struct _NDIS_FILTER_BLOCK *v8; // rsi
  NDIS_OID Oid; // ecx
  unsigned __int64 *p_Lock; // r12
  struct _NDIS_MINIPORT_BLOCK *NextRequestHandle; // rbx
  KIRQL v13; // di
  KIRQL v14; // r13
  unsigned __int16 SystemArgument1; // cx
  KSPIN_LOCK *p_DeferredContext; // rdi
  KIRQL v18; // r15
  unsigned __int16 v19; // ax
  struct _NDIS_REFCOUNT_BLOCK *SystemArgument2; // rcx
  KSPIN_LOCK *p_SpinLock; // r13
  KIRQL v22; // al
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v24; // bl
  KIRQL v25; // di
  struct _NDIS_OID_REQUEST *v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // eax
  unsigned int v29; // r15d
  KIRQL v30; // al
  KIRQL v31; // bl
  unsigned int v32; // eax
  KIRQL v33; // [rsp+40h] [rbp-C0h]
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  struct _NDIS_OID_REQUEST *v35; // [rsp+48h] [rbp-B8h]
  _BYTE v36[248]; // [rsp+50h] [rbp-B0h] BYREF

  v35 = a1;
  v6 = a1;
  v7 = 0;
  memset(v36, 0, sizeof(v36));
  v8 = 0LL;
  Oid = a1->DATA.QUERY_INFORMATION.Oid;
  v34 = 0;
  if ( Oid == 65798 || Oid == 65799 || Oid == 65812 )
  {
LABEL_6:
    v7 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Dq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (__int64)a3,
        0xCBu,
        (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
        Oid,
        v6);
    }
    goto LABEL_8;
  }
  if ( Oid != 66055 )
  {
    if ( (*(_DWORD *)&v6->NdisReserved[16] & 0x100000) == 0 )
    {
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  if ( a2->MajorNdisVersion < 6u )
  {
    memset(&v36[112], 0, 136);
    memset(v36, 0, 104);
    *(_QWORD *)&v36[104] = &ndisIntReqNsi;
    *(_DWORD *)&v36[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
    EtwActivityIdControl(3u, (LPGUID)&v36[168]);
    *(_QWORD *)&v36[40] = &v34;
    *(_DWORD *)v36 = 15466902;
    *(_DWORD *)&v36[32] = 65799;
    *(_QWORD *)&v36[4] = 2LL;
    *(_DWORD *)&v36[48] = 4;
    ndisQuerySetMiniportEx(a2, 0LL, (struct _NDIS_OID_REQUEST *)v36, 0, 0LL, 0LL);
    *(_QWORD *)&v36[104] = &ndisIntReqNsi;
    memset(&v36[112], 0, 136);
    memset(v36, 0, 104);
    *(_DWORD *)&v36[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
    EtwActivityIdControl(3u, (LPGUID)&v36[168]);
    *(_QWORD *)&v36[40] = &v34;
    *(_DWORD *)v36 = 15466902;
    *(_DWORD *)&v36[32] = 65812;
    *(_QWORD *)&v36[4] = 2LL;
    *(_DWORD *)&v36[48] = 4;
    ndisQuerySetMiniportEx(a2, 0LL, (struct _NDIS_OID_REQUEST *)v36, 0, 0LL, 0LL);
    p_Lock = &a2->Lock;
    goto LABEL_12;
  }
LABEL_8:
  p_Lock = &a2->Lock;
  if ( v7 )
  {
    NextRequestHandle = a2;
    goto LABEL_37;
  }
LABEL_12:
  v13 = KeAcquireSpinLockRaiseToDpc(p_Lock);
  a2->MiniportThread = KeGetCurrentThread();
  v33 = v13;
  if ( a3 )
  {
    NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)a3->NextRequestHandle;
  }
  else
  {
    NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)a2->Next.RequestHandle;
  }
  if ( a4 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext);
    if ( !BYTE2(a4->WakeUpDpcTimer.Dpc.SystemArgument1) )
    {
      SystemArgument1 = (unsigned __int16)a4->WakeUpDpcTimer.Dpc.SystemArgument1;
      if ( SystemArgument1 < 0xFFEBu )
      {
        LOWORD(a4->WakeUpDpcTimer.Dpc.SystemArgument1) = SystemArgument1 + 1;
        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a4->WakeUpDpcTimer.Dpc.SystemArgument2, 0x11u);
        KeReleaseSpinLock((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, v14);
        if ( a4->BaseMiniport->WakeUpDpcTimer.Timer.TimerListEntry.Flink )
        {
          NextRequestHandle = a4;
          ndisDereferenceRef((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, 0x11u);
        }
        else
        {
          if ( a4->Unused2 )
          {
            NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)a4->Unused2;
          }
          ndisDereferenceRef((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, 0x11u);
        }
        goto LABEL_25;
      }
      ndisRefCountReferenceCountOverflow = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, v14);
  }
LABEL_25:
  if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() && !NextRequestHandle )
  {
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(p_Lock, v13);
    return 3221225473LL;
  }
  if ( NextRequestHandle->Header.Type != 5 )
  {
    goto LABEL_36;
  }
  while ( 1 )
  {
    p_DeferredContext = (KSPIN_LOCK *)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext;
    v8 = (struct _NDIS_FILTER_BLOCK *)NextRequestHandle;
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext);
    if ( !BYTE2(NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1) )
    {
      break;
    }
LABEL_33:
    KeReleaseSpinLock(p_DeferredContext, v18);
    NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)NextRequestHandle->Unused2;
    v8 = 0LL;
    if ( NextRequestHandle->Header.Type != 5 )
    {
      goto LABEL_36;
    }
  }
  v19 = (unsigned __int16)NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1;
  if ( v19 >= 0xFFEBu )
  {
    ndisRefCountReferenceCountOverflow = 1;
    goto LABEL_33;
  }
  SystemArgument2 = (struct _NDIS_REFCOUNT_BLOCK *)NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument2;
  LOWORD(NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1) = v19 + 1;
  NdisReferenceWithTag(SystemArgument2, 0xFu);
  KeReleaseSpinLock(p_DeferredContext, v18);
LABEL_36:
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(p_Lock, v33);
  v6 = v35;
LABEL_37:
  if ( NextRequestHandle->Header.Type == 17 )
  {
    ndisOidTranslateBetweenOids(a2, (__int64)a2, v6);
  }
  if ( KeGetCurrentIrql() || !PsIsSystemThread(KeGetCurrentThread()) )
  {
    v29 = ndisQueueRequestWorkItem(NextRequestHandle, v6, NextRequestHandle->Header.Type);
    goto LABEL_50;
  }
  if ( !v8 )
  {
    if ( !(unsigned __int8)ndisReferenceMiniport(a2, 0x48u) )
    {
      return 3221225473LL;
    }
    v30 = KeAcquireSpinLockRaiseToDpc(p_Lock);
    a2->MiniportThread = KeGetCurrentThread();
    v31 = v30;
    v32 = ndisMQueueOidRequest(a2, v6);
    a2->MiniportThread = 0LL;
    v29 = v32;
    KeReleaseSpinLock(p_Lock, v31);
    if ( !v29 )
    {
      ndisMDoOidRequest(a2);
      v29 = 259;
    }
    ndisDereferenceMiniport(a2, 0x48u);
LABEL_50:
    p_SpinLock = &v8->PnPRef.SpinLock;
    goto LABEL_51;
  }
  p_SpinLock = &v8->PnPRef.SpinLock;
  v22 = KeAcquireSpinLockRaiseToDpc(&v8->PnPRef.SpinLock);
  RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v8->PnPRef.RefCountTracker;
  ++v8->PnPRef.ReferenceCount;
  v24 = v22;
  NdisReferenceWithTag(RefCountTracker, 0xDu);
  KeReleaseSpinLock(&v8->PnPRef.SpinLock, v24);
  v25 = KeAcquireSpinLockRaiseToDpc(p_Lock);
  a2->MiniportThread = KeGetCurrentThread();
  KeAcquireSpinLockAtDpcLevel(&v8->Lock);
  v26 = v35;
  v8->LockThread = KeGetCurrentThread();
  v28 = ndisFQueueOidRequest(v8, v26, v27);
  v8->LockThread = 0LL;
  v29 = v28;
  KeReleaseSpinLockFromDpcLevel(&v8->Lock);
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(p_Lock, v25);
  if ( !v29 )
  {
    ndisFDoOidRequest(v8);
    v29 = 259;
  }
  ndisDereferenceRef(&v8->PnPRef.SpinLock, 0xDu);
LABEL_51:
  if ( v29 != 259 )
  {
    if ( v8 )
    {
      ndisDereferenceRef(p_SpinLock, 0xFu);
    }
  }
  return v29;
}
