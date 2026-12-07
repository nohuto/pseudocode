/*
 * XREFs of ?ndisQueueRestoreRequestsOnTop@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@IE@Z
 * Callers:
 *     ?ndisMRestoreFilterSettings@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@E@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFQueueOidRequest@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMQueueOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisQueueRestoreRequestsOnTop(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _LIST_ENTRY *a2,
        unsigned int a3,
        char a4)
{
  struct _NDIS_MINIPORT_BLOCK *v4; // rbp
  unsigned int v6; // r15d
  struct _NDIS_FILTER_BLOCK *v7; // rbx
  bool v8; // r13
  unsigned int v10; // r12d
  _WORK_QUEUE_ITEM *Pool2; // rsi
  UCHAR Type; // al
  struct _NDIS_FILTER_BLOCK *RequestHandle; // rdi
  int v14; // ebx
  __int64 p_PnPRef; // rbp
  char v16; // al
  __int64 v17; // r8
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY **p_Blink; // rdi
  _LIST_ENTRY *v21; // rax
  _LIST_ENTRY *v22; // rcx
  _LIST_ENTRY **v23; // rbx
  _DWORD v25[4]; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1;
  v6 = a3;
  v7 = 0LL;
  v8 = 0;
  v10 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x16u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      a3);
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'iwDN');
  if ( !Pool2 )
  {
    v10 = -1073741670;
    goto LABEL_46;
  }
  if ( a4 )
  {
    Type = v4->Header.Type;
    RequestHandle = (struct _NDIS_FILTER_BLOCK *)v4;
  }
  else
  {
    RequestHandle = (struct _NDIS_FILTER_BLOCK *)v4->Next.RequestHandle;
    Type = RequestHandle->Header.Type;
    if ( RequestHandle->Header.Type == 5 )
    {
      while ( 1 )
      {
        v25[0] = 0;
        v8 = ndisReferenceRefEx(&RequestHandle->PnPRef.SpinLock, 0xFu, (enum _NDIS_REFERENCE_STATUS *)v25);
        if ( v8 )
        {
          break;
        }
        RequestHandle = (struct _NDIS_FILTER_BLOCK *)RequestHandle->NextRequestHandle;
        if ( RequestHandle->Header.Type != 5 )
        {
          goto LABEL_16;
        }
      }
      v14 = 1;
      if ( v6 > 1 )
      {
        while ( 1 )
        {
          v25[0] = 0;
          v8 = ndisReferenceRefEx(&RequestHandle->PnPRef.SpinLock, 0xFu, (enum _NDIS_REFERENCE_STATUS *)v25);
          if ( !v8 )
          {
            break;
          }
          if ( ++v14 >= v6 )
          {
            goto LABEL_16;
          }
        }
        do
        {
          ndisDereferenceRef(&RequestHandle->PnPRef.SpinLock, 0xFu);
          --v14;
        }
        while ( v14 );
      }
LABEL_16:
      Type = RequestHandle->Header.Type;
      v7 = RequestHandle;
      v4 = a1;
      if ( RequestHandle->Header.Type != 5 )
      {
        v7 = 0LL;
      }
    }
  }
  if ( Type != 17 )
  {
    RequestHandle = 0LL;
  }
  if ( v7 )
  {
    if ( !v8 )
    {
      goto LABEL_44;
    }
    v25[0] = 0;
    p_PnPRef = (__int64)&v7->PnPRef;
    v16 = ndisReferenceRefEx(&v7->PnPRef.SpinLock, 0xCu, (enum _NDIS_REFERENCE_STATUS *)v25);
  }
  else
  {
    v16 = ndisReferenceMiniport(v4, 0x47u);
    p_PnPRef = 312LL;
  }
  if ( v16 )
  {
    if ( v7 )
    {
      Pool2[1].Parameter = v7;
      NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(v7);
      while ( 1 )
      {
        Flink = a2->Flink;
        if ( a2->Flink == a2 )
        {
          break;
        }
        if ( Flink->Blink != a2 )
        {
          goto LABEL_40;
        }
        v19 = Flink->Flink;
        if ( Flink->Flink->Blink != Flink )
        {
          goto LABEL_40;
        }
        a2->Flink = v19;
        p_Blink = &Flink[-5].Blink;
        v19->Blink = a2;
        if ( (unsigned int)ndisFQueueOidRequest(v7, (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink, v17) )
        {
          ExFreePoolWithTag(p_Blink, 0);
        }
      }
      v7->LockThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&v7->Lock);
    }
    else
    {
      Pool2[1].Parameter = RequestHandle;
      while ( 1 )
      {
        v21 = a2->Flink;
        if ( a2->Flink == a2 )
        {
          break;
        }
        if ( v21->Blink != a2 || (v22 = v21->Flink, v21->Flink->Blink != v21) )
        {
LABEL_40:
          __fastfail(3u);
        }
        a2->Flink = v22;
        v23 = &v21[-5].Blink;
        v22->Blink = a2;
        if ( (unsigned int)ndisMQueueOidRequest(
                             (struct _NDIS_MINIPORT_BLOCK *)RequestHandle,
                             (struct _NDIS_OID_REQUEST *)&v21[-5].Blink) )
        {
          ExFreePoolWithTag(v23, 0);
        }
      }
    }
    RtlGetCallersAddress((PVOID *)&Pool2[1].List.Flink, (PVOID *)&Pool2[1].List.Blink);
    Pool2->Parameter = Pool2;
    Pool2->WorkerRoutine = ndisDoOidRequests;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, (WORK_QUEUE_TYPE)40);
    v10 = 259;
    goto LABEL_45;
  }
  if ( v8 && v6 )
  {
    do
    {
      ndisDereferenceRef((PKSPIN_LOCK)p_PnPRef, 0xFu);
      --v6;
    }
    while ( v6 );
  }
LABEL_44:
  ExFreePoolWithTag(Pool2, 0);
LABEL_45:
  v4 = a1;
LABEL_46:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x17u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v4,
      a2,
      v10);
  }
  return v10;
}
