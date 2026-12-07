/*
 * XREFs of ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_RECV_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     ?ndisXlateReturnNetBufferListToPacket@@YAPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@@Z
 *     _guard_dispatch_icall
 *     NdisMPauseComplete
 *     PktMonClientNblLogNdis
 */

void __fastcall ndisMIndicatePacketsToNetBufferLists(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PACKET **a2,
        unsigned int a3)
{
  unsigned int v3; // edi
  bool v5; // al
  struct _NET_BUFFER_LIST *v6; // rsi
  bool v7; // r15
  unsigned int v8; // r12d
  unsigned int v9; // r13d
  KIRQL v10; // al
  _NDIS_MINIPORT_STATE RecvState; // ecx
  __int64 v12; // r8
  int v13; // ebp
  unsigned __int64 *p_IndicateNetBufferListsTracker; // r14
  struct NDIS_NBL_TRACKER_HANDLE__ **p_NblTracker; // rdi
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  unsigned int v17; // ebp
  struct _NET_BUFFER_LIST *Alignment; // rdi
  struct _NDIS_PACKET *v19; // rdx
  __int64 NdisPacketOobOffset; // rax
  unsigned int v21; // eax
  bool v22; // zf
  KIRQL v23; // dl
  KIRQL v24; // dl
  struct _NET_BUFFER_LIST *v25; // rdi
  unsigned int v26; // esi
  __int64 v27; // rbp
  struct _NDIS_PACKET **v28; // rdi
  struct _NDIS_PACKET *v29; // rdx
  __int64 v30; // rcx
  _QWORD v31[2]; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-68h]
  __int128 v33; // [rsp+64h] [rbp-64h]
  __int64 v34; // [rsp+74h] [rbp-54h]
  int v35; // [rsp+7Ch] [rbp-4Ch]
  unsigned __int8 v36; // [rsp+D0h] [rbp+8h] BYREF
  struct _NDIS_PACKET **v37; // [rsp+D8h] [rbp+10h]
  unsigned int v38; // [rsp+E0h] [rbp+18h]

  v38 = a3;
  v37 = a2;
  v32 = a3;
  v33 = 0uLL;
  v3 = 0;
  v34 = 0LL;
  v35 = 0;
  v31[1] = a2;
  v31[0] = a1;
  while ( 1 )
  {
    v5 = ndisXlateRecvPacketArrayToNetBufferLists((struct _NDIS_PKT_ARRAY_TO_NBLS *)v31);
    v6 = *(struct _NET_BUFFER_LIST **)((char *)&v33 + 4);
    v7 = v5;
    v8 = HIDWORD(v33);
    if ( !*(_QWORD *)((char *)&v33 + 4) )
    {
      goto LABEL_29;
    }
    v9 = HIDWORD(v33) - v3;
    v10 = KeAcquireSpinLockRaiseToDpc(&a1->RecvLock);
    a1->MiniportRecvLockThread = KeGetCurrentThread();
    RecvState = a1->RecvState;
    v36 = v10;
    if ( RecvState == NdisMiniportPausing || RecvState == NdisMiniportPaused )
    {
      break;
    }
    a1->OutstandingReceives += v9;
    a1->MiniportRecvLockThread = 0LL;
    KeReleaseSpinLock(&a1->RecvLock, v10);
    v13 = HIDWORD(v34);
    if ( (a1->Flags & 0x8000) != 0 && (v34 & 0x200000000LL) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&a1->IndicatedPacketsCount, v9);
    }
    p_IndicateNetBufferListsTracker = (unsigned __int64 *)&a1->Next.IndicateNetBufferListsTracker;
    p_NblTracker = &a1->NblTracker;
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(
        v6,
        *p_NblTracker,
        *p_IndicateNetBufferListsTracker,
        (v13 & 2 | 0x100u) >> 1,
        0);
    }
    if ( byte_1401257C0 )
    {
      CompContext = a1->PktMonEdge.CompContext;
      if ( CompContext )
      {
        if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
        {
          PktMonClientNblLogNdis((__int64)&a1->PktMonEdge, (__int64)v6, v12, 1);
          p_NblTracker = &a1->NblTracker;
          p_IndicateNetBufferListsTracker = (unsigned __int64 *)&a1->Next.IndicateNetBufferListsTracker;
        }
      }
    }
    ndisInvokeNextReceiveHandler(
      v6,
      0,
      (unsigned int)v34,
      v13,
      (struct _NDIS_FILTER_BLOCK *)a1->Next.IndicateNetBufferListsObject,
      a1->Next.IndicateNetBufferListsContext,
      (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))a1->Next.IndicateNetBufferListsHandler);
    if ( (v13 & 2) != 0 )
    {
      v17 = a1->Flags & 0x40000;
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          v6,
          (struct NDIS_NBL_TRACKER_HANDLE__ *)*p_IndicateNetBufferListsTracker,
          (unsigned __int64)*p_NblTracker,
          0x8Eu,
          0);
      }
      do
      {
        Alignment = (struct _NET_BUFFER_LIST *)v6->Link.Alignment;
        v19 = ndisXlateReturnNetBufferListToPacket(v6);
        NdisPacketOobOffset = v19->Private.NdisPacketOobOffset;
        if ( *(unsigned int *)((char *)&v19->Private.Count + NdisPacketOobOffset) != -1073741670 )
        {
          if ( v17 )
          {
            if ( (v19[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v19[-1].ProtocolReserved[4] == -1 )
            {
              NDIS_FREE_XFER_DATA_PACKET(v19);
            }
            else
            {
              ((void (__fastcall *)(void *))a1->MiniportReturnPacketHandler)(a1->MiniportAdapterContext);
            }
          }
          else
          {
            *(unsigned int *)((char *)&v19->Private.Count + NdisPacketOobOffset) = 0;
          }
        }
        v6 = Alignment;
      }
      while ( Alignment );
      NDIS_ACQUIRE_MINIPORT_RECV_SPIN_LOCK(a1, &v36);
      v21 = a1->OutstandingReceives - v9;
      v22 = a1->RecvState == NdisMiniportPausing;
      a1->OutstandingReceives = v21;
      if ( v22 && !v21 )
      {
        v24 = v36;
        a1->RecvState = NdisMiniportPaused;
        a1->MiniportRecvLockThread = 0LL;
        KeReleaseSpinLock(&a1->RecvLock, v24);
        NdisMPauseComplete(a1);
        goto LABEL_35;
      }
      v23 = v36;
      a1->MiniportRecvLockThread = 0LL;
      KeReleaseSpinLock(&a1->RecvLock, v23);
    }
    *(_QWORD *)((char *)&v33 + 4) = 0LL;
    v3 = v8;
LABEL_29:
    if ( !v7 )
    {
      goto LABEL_35;
    }
  }
  a1->MiniportRecvLockThread = 0LL;
  KeReleaseSpinLock(&a1->RecvLock, v10);
  do
  {
    v25 = (struct _NET_BUFFER_LIST *)v6->Link.Alignment;
    ndisXlateReturnNetBufferListToPacket(v6);
    v6 = v25;
  }
  while ( v25 );
  v8 -= v9;
LABEL_35:
  if ( v8 < v38 )
  {
    v26 = a1->Flags & 0x40000;
    v27 = v38 - v8;
    v28 = &v37[v8];
    do
    {
      v29 = *v28++;
      v30 = v29->Private.NdisPacketOobOffset;
      if ( *(unsigned int *)((char *)&v29->Private.Count + v30) != -1073741670 )
      {
        if ( v26 )
        {
          if ( (v29[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v29[-1].ProtocolReserved[4] == -1 )
          {
            NDIS_FREE_XFER_DATA_PACKET(v29);
          }
          else
          {
            ((void (__fastcall *)(void *))a1->MiniportReturnPacketHandler)(a1->MiniportAdapterContext);
          }
        }
        else
        {
          *(unsigned int *)((char *)&v29->Private.Count + v30) = 0;
        }
      }
      --v27;
    }
    while ( v27 );
  }
}
