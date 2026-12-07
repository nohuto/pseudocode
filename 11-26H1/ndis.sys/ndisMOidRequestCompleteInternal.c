/*
 * XREFs of ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 * Callers:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisCompleteLegacyRequest@@YAXPEAXHPEAU_NDIS_REQUEST@@@Z
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMpHookRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMRawDirectOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisReplayDirectOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@E@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCancelOidRequestOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAXE@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisMOidRequestCompleteInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int a3,
        struct _NDIS_OID_REQUEST *a4)
{
  int v4; // esi
  int v5; // esi
  _KEVENT *AllDirectRequestsCompletedEvent; // r15
  _ULONG_REFERENCE *p_Ref; // rdi
  KIRQL v10; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  KIRQL v12; // bp
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  KIRQL v17; // dl
  KIRQL v18; // al
  NDIS_REFCOUNT_HANDLE__ *v19; // r8
  KIRQL v20; // bp
  __int64 v21; // r10
  unsigned __int8 i; // cl
  _BYTE *v23; // r11
  char v24; // al
  int v25; // esi
  _KEVENT *RemoveReadyEvent; // rcx
  NDIS_REFCOUNT_HANDLE__ *v27; // rsi
  unsigned int v28; // edx
  int v29; // ecx
  KIRQL v30; // dl
  KIRQL v31; // dl
  __int64 v32; // [rsp+30h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v33; // [rsp+40h] [rbp-58h] BYREF
  __int128 v34; // [rsp+48h] [rbp-50h]
  __int64 v35; // [rsp+58h] [rbp-40h]
  struct _NDIS_OID_REQUEST *v36; // [rsp+60h] [rbp-38h]
  int v37; // [rsp+68h] [rbp-30h]
  int v38; // [rsp+6Ch] [rbp-2Ch]
  unsigned __int8 v39; // [rsp+B0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)&a2->NdisReserved[16];
  v35 = 0LL;
  v5 = v4 & 0x200000;
  v39 = 0;
  AllDirectRequestsCompletedEvent = 0LL;
  v34 = 0LL;
  v36 = a2;
  v37 = a3;
  p_Ref = &a1->Ref;
  v33 = a1;
  v38 = (a4 != 0LL) | 2;
  v10 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = a1->RefCountTracker;
  v12 = v10;
  if ( RefCountTracker )
  {
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)RefCountTracker, 0x4Bu);
  }
  v13 = p_Ref->ReferenceCount + 1;
  p_Ref->ReferenceCount = v13;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xDu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      a1,
      v13);
  }
  KeReleaseSpinLock(&p_Ref->SpinLock, v12);
  if ( a4 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v39);
    v30 = v39;
    a1->WSyncFlags &= ~1u;
    a1->ProcessedOidRequest = 0LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v30);
  }
  ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v33, v14, v15, v16);
  v17 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  v39 = v17;
  if ( v5 )
  {
    if ( (a1->PnPFlags & 0x20000) != 0 && !a1->DirectOidRequestCount )
    {
      AllDirectRequestsCompletedEvent = a1->AllDirectRequestsCompletedEvent;
      a1->AllDirectRequestsCompletedEvent = 0LL;
    }
    goto LABEL_11;
  }
  if ( a1->OidRequestList.Flink == &a1->OidRequestList )
  {
    if ( (a1->PnPFlags & 0x20000) != 0 )
    {
      AllDirectRequestsCompletedEvent = a1->AllRequestsCompletedEvent;
      a1->AllRequestsCompletedEvent = 0LL;
    }
LABEL_11:
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v17);
    if ( AllDirectRequestsCompletedEvent )
    {
      KeSetEvent(AllDirectRequestsCompletedEvent, 0, 0);
    }
    goto LABEL_13;
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v17);
  if ( (unsigned int)ndisQueueRequestWorkItem(a1, 0LL, 17) != 259 )
  {
    ndisCancelOidRequestOnMiniport(a1, 0LL, 1);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v39);
  v31 = v39;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v31);
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
      a1);
  }
  v18 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
  v19 = a1->RefCountTracker;
  v20 = v18;
  if ( v19 && (unsigned __int64)v19 - 2 > 1 )
  {
    if ( v19 == (NDIS_REFCOUNT_HANDLE__ *)1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *((_BYTE *)v19 + 2) <= 0x4Bu )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)v19, 0x4BuLL);
    }
    if ( *((_BYTE *)v19 + 1) )
    {
      if ( *((_BYTE *)v19 + 1) == 1 )
      {
        v27 = v19 + 1202;
        v28 = *((_DWORD *)v19 + 1216);
        v29 = (unsigned __int16)v28 >> 1;
        if ( v28 >> 17 < 0x3FFE && v29 == (v28 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v19 + 1202));
          *((_DWORD *)v27 + 14) &= 0x10001u;
        }
        else
        {
          if ( v29 == 0 && (v28 & 1) == 0 )
          {
            ndisReportRefcountImbalance((ULONG_PTR)a1->RefCountTracker, 0x4Bu);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v19 + 1202), 0);
        }
      }
    }
    else
    {
      v21 = *((_QWORD *)v19 + 1);
      if ( v21 )
      {
        for ( i = 0; i < *((_BYTE *)v19 + 3); ++i )
        {
          v23 = (_BYTE *)(v21 + 2LL * i);
          if ( *v23 == 75 )
          {
            v24 = v23[1];
            if ( v24 )
            {
              v23[1] = v24 - 1;
              goto LABEL_30;
            }
          }
        }
      }
      if ( !_bittestandreset((signed __int32 *)v19 + 6, 0xBu) )
      {
        ndisReportRefcountImbalance((ULONG_PTR)v19, 0x4Bu);
      }
    }
  }
LABEL_30:
  v25 = p_Ref->ReferenceCount - 1;
  p_Ref->ReferenceCount = v25;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v32) = v25;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      a1,
      v32);
  }
  KeReleaseSpinLock(&p_Ref->SpinLock, v20);
  if ( !v25 )
  {
    RemoveReadyEvent = a1->RemoveReadyEvent;
    if ( RemoveReadyEvent )
    {
      KeSetEvent(RemoveReadyEvent, 0, 0);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x1Au,
      (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
      a1);
  }
}
