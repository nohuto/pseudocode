/*
 * XREFs of ndisDoPeriodicReceivesIndication
 * Callers:
 *     ?ndisPeriodicReceivesWorker@@YAXPEAX@Z
 *     ndisEmptyPeriodicReceivesQueue
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ndisDoPeriodicReceivesIndication(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *Alignment)
{
  unsigned int v3; // r15d
  struct _NET_BUFFER_LIST *v5; // rbp
  unsigned int v6; // r12d
  struct _NET_BUFFER_LIST *v7; // rax
  unsigned int i; // esi
  char v9; // r13
  unsigned int Number; // r13d
  struct _NDIS_RCV_TRACKER_ARRAY *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  char *Pool2; // r14
  _X_FILTER *EthDB; // r13
  struct _NET_BUFFER_LIST *v16; // rcx
  struct _NET_BUFFER_LIST *v17; // rdx
  struct _NDIS_OPEN_BLOCK *SingleActiveOpen; // rcx
  __int64 v19; // r8
  struct _NET_BUFFER_LIST **v20; // rbp
  struct _NDIS_OPEN_BLOCK *NoFTypeOpenList; // rdx
  char v23; // [rsp+70h] [rbp+8h]
  unsigned int v24; // [rsp+78h] [rbp+10h]
  struct _NDIS_OPEN_BLOCK *v25; // [rsp+80h] [rbp+18h]

  v3 = 0;
  do
  {
    v5 = Alignment;
    if ( !Alignment )
    {
      break;
    }
    v6 = (unsigned int)Alignment->ProtocolReserved[0];
    v7 = Alignment;
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    for ( i = 1; Alignment; Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment )
    {
      if ( v6 != LODWORD(Alignment->ProtocolReserved[0]) )
      {
        break;
      }
      v7 = Alignment;
      ++i;
    }
    a1->PeriodicReceiveQueue.NumNblsDequeued -= i;
    v7->Link.Alignment = 0LL;
    if ( a1->MajorNdisVersion < 6u && (a1->Flags & 0x40000) == 0 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      while ( a1->LockAcquired )
      {
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        KeStallExecutionProcessor(1u);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      }
      a1->LockAcquired = 1;
      a1->LockThread = KeGetCurrentThread();
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    }
    if ( !a1->InitMode )
    {
      v24 = 0;
      v9 = 0;
      v23 = 0;
      if ( ndisPerProcRcvTrackers )
      {
        Number = KeGetPcr()->Prcb.Number;
        v11 = ndisPerProcRcvTrackers;
        v12 = 2096LL * Number;
        v24 = Number;
        v13 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v12);
        if ( (unsigned int)v13 < 3 )
        {
          v23 = 1;
          *(_DWORD *)((char *)ndisPerProcRcvTrackers + v12) = v13 + 1;
          Pool2 = (char *)v11 + 696 * v13 + v12 + 8;
LABEL_16:
          EthDB = a1->EthDB;
          v16 = v5;
          Pool2[692] = 0;
          do
          {
            v17 = v16;
            v16->Flags = v16->Flags & 0xFFFFFFF0 | 4;
            v16 = (struct _NET_BUFFER_LIST *)v16->Link.Alignment;
          }
          while ( v16 );
          SingleActiveOpen = EthDB->SingleActiveOpen;
          v25 = SingleActiveOpen;
          if ( SingleActiveOpen && SingleActiveOpen->ProtocolHandle->MajorNdisVersion >= 6u )
          {
            ndisMIndicateNetBufferListsToOpen(SingleActiveOpen, v5, v6, i, 1u);
            v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
            *((_DWORD *)Pool2 + 20) = 0;
            *((_QWORD *)Pool2 + 8) = 0LL;
            goto LABEL_38;
          }
          *((_QWORD *)Pool2 + 3) = v5;
          *((_QWORD *)Pool2 + 1) = EthDB;
          *((_DWORD *)Pool2 + 4) = 1;
          *(_QWORD *)Pool2 = a1;
          *((_QWORD *)Pool2 + 4) = v17;
          *((_DWORD *)Pool2 + 10) = v6;
          *((_DWORD *)Pool2 + 11) = i;
          ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
          if ( *((_QWORD *)Pool2 + 8) )
          {
LABEL_28:
            if ( !EthDB->OpenList || v6 )
            {
              Pool2[692] = 1;
            }
            else
            {
              ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
            }
            if ( !v25 )
            {
              NoFTypeOpenList = EthDB->NoFTypeOpenList;
              if ( NoFTypeOpenList )
              {
                ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, NoFTypeOpenList);
              }
              if ( EthDB->FTypeOpenList )
              {
                ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
              }
              v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
            }
          }
          else if ( *((_DWORD *)Pool2 + 172) )
          {
            v20 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
            goto LABEL_28;
          }
LABEL_38:
          if ( Pool2[692] )
          {
            v5 = *v20;
            v9 = v23;
            if ( v5 )
            {
              goto LABEL_40;
            }
          }
          else
          {
            v9 = v23;
          }
          goto LABEL_45;
        }
        v9 = 0;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
      if ( Pool2 )
      {
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          4u,
          0xBu,
          (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
      }
LABEL_40:
      if ( byte_1401257C0 && (*((_DWORD *)&a1->PktMonComp + 14) & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&a1->PktMonComp, (__int64)v5, v19, 1LL, -1073676270, -536866809);
      }
      ndisReturnNetBufferListsInternal((struct _NDIS_FILTER_BLOCK *)a1, v5, 1u, 0LL);
LABEL_45:
      if ( v9 )
      {
        --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v24);
      }
      else if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      goto LABEL_49;
    }
    ndisMDispatchReceiveNetBufferListsWithLock((struct _NDIS_FILTER_BLOCK *)a1, v5, v6, i, 1u);
LABEL_49:
    if ( a1->MajorNdisVersion < 6u && (a1->Flags & 0x40000) == 0 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      a1->LockAcquired = 0;
      a1->LockThread = 0LL;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    }
    a1->PeriodicReceiveQueue.TrackingIndicated += i;
    v3 += i;
  }
  while ( Alignment );
  return v3;
}
