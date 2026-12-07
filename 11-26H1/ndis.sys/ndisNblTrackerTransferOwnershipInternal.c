/*
 * XREFs of ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 * Callers:
 *     ?ndisFDoLoopbackNetBufferList@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisMSendNetBufferListsCompleteToNdisPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendPacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisQueueReceiveNblsOnMiniport@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReplayRecvNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisReturnQueuedLowPowerNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 *     NdisFreeFragmentNetBufferList
 *     NdisFReturnNetBufferLists
 *     NdisFSendNetBufferListsComplete
 *     NdisMSendNetBufferListsComplete
 *     NdisNblTrackerTransferOwnership
 *     NdisReturnNetBufferLists
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 */

void __fastcall ndisNblTrackerTransferOwnershipInternal(
        struct _NET_BUFFER_LIST *a1,
        struct NDIS_NBL_TRACKER_HANDLE__ *a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  char v7; // r14
  char v8; // r12
  unsigned __int64 v10; // r11
  __int64 v11; // r13
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  struct _NET_BUFFER_LIST *v14; // r15
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG_PTR v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  KIRQL CurrentIrql; // al
  struct _NET_BUFFER_LIST *Alignment; // rcx
  struct _NET_BUFFER_LIST *v25; // [rsp+70h] [rbp+8h]
  __int64 v27; // [rsp+80h] [rbp+18h]
  unsigned __int64 v28; // [rsp+80h] [rbp+18h]

  v25 = a1;
  v5 = 0LL;
  v6 = ndisNblTrackerEpoch;
  v7 = a5 & 1;
  v27 = 0LL;
  v8 = 0;
  v10 = (unsigned __int64)a2;
  v11 = 0LL;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a1, (unsigned __int64)a2, a4, a3, a5);
    a1 = v25;
    v10 = (unsigned __int64)a2;
  }
  v12 = a3 & 0xFFFFFFFFFFFFFFFDuLL;
  v13 = a3 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (a3 & 1) != 0 )
  {
    v13 = (2 * v6) ^ (a3 ^ (2 * v6)) & 0xFFFFFFFFFFFFFFFDuLL;
    v12 = *(_QWORD *)((a3 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v14 = a1;
  while ( v14 )
  {
    v18 = (ULONG_PTR)v14->NetBufferListInfo[27];
    while ( v14 && v14->NetBufferListInfo[27] == (void *)v18 )
    {
      if ( g_featureNdisDetectCircularNblChain && a1 )
      {
        Alignment = (struct _NET_BUFFER_LIST *)a1->Link.Alignment;
        v25 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v25 = Alignment;
        }
        if ( v14 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v18, (ULONG_PTR)v14);
        }
      }
      if ( v18 )
      {
        if ( (v18 & 4) != 0 )
        {
          goto LABEL_43;
        }
      }
      else if ( !v14->SourceHandle )
      {
        v14->SourceHandle = (void *)ndisSourceHandleFromOwner(v10 & 0xFFFFFFFFFFFFFFFDuLL);
      }
      if ( !ndisNblTrackerCanNblBeTracked(v14) )
      {
LABEL_43:
        v19 = v13 | 4;
        goto LABEL_27;
      }
      if ( v14->SourceHandle != (void *)v12 || v14->ParentNetBufferList )
      {
        ++v5;
        v19 = v13;
      }
      else
      {
        ++v11;
        v19 = 24LL;
        ++v5;
      }
LABEL_27:
      v14->NetBufferListInfo[27] = (void *)v19;
      v14 = (struct _NET_BUFFER_LIST *)v14->Link.Alignment;
      a1 = v25;
      v10 = (unsigned __int64)a2;
    }
    v20 = v27 - v5;
    v28 = v27 - v5;
    if ( (v18 & 1) == 0 || !v20 )
    {
      goto LABEL_33;
    }
    if ( v7 || v8 )
    {
      v21 = 16 * ((v18 >> 1) & 1) + (v18 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      if ( !v7 )
      {
        goto LABEL_39;
      }
      goto LABEL_32;
    }
    v8 = 1;
    CurrentIrql = KeGetCurrentIrql();
    v10 = (unsigned __int64)a2;
    if ( CurrentIrql == 2 )
    {
      v7 = 1;
      v21 = 16 * ((v18 >> 1) & 1) + (v18 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_32:
      v22 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(v22 + *(_QWORD *)v21) += v28;
      goto LABEL_33;
    }
    v7 = 0;
    v21 = 16 * ((v18 >> 1) & 1) + (v18 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_39:
    _InterlockedAdd64((volatile signed __int64 *)(v21 + 8), v28);
LABEL_33:
    a1 = v25;
    v27 = v5;
  }
  v15 = v5 - v11;
  if ( (v13 & 1) == 0 || !v15 )
  {
    return;
  }
  if ( v7 || v8 )
  {
    v16 = 16 * ((v13 >> 1) & 1) + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v7 )
    {
      goto LABEL_16;
    }
    goto LABEL_11;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v16 = 16 * ((v13 >> 1) & 1) + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_11:
    v17 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v17 + *(_QWORD *)v16) += v15;
    return;
  }
  v16 = 16 * ((v13 >> 1) & 1) + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_16:
  _InterlockedAdd64((volatile signed __int64 *)(v16 + 8), v15);
}
