/*
 * XREFs of ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     ndisDoPeriodicReceivesIndication
 * Callees:
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     NdisAcquireRWLockRead
 *     NdisReleaseRWLock
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisMDispatchReceiveNetBufferListsWithLock(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  struct _NDIS_FILTER_BLOCK *v5; // rsi
  unsigned int v8; // r12d
  unsigned __int64 RcvLinkSpeedIndicateUp; // rax
  char v10; // bp
  struct _NET_BUFFER_LIST *v11; // r14
  unsigned int Number; // r13d
  struct _NDIS_RCV_TRACKER_ARRAY *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  char *Pool2; // rbx
  unsigned __int64 v17; // rsi
  struct _NET_BUFFER_LIST *Alignment; // rax
  __int64 v19; // rbp
  __int64 v20; // r8
  struct _NET_BUFFER_LIST **v21; // rax
  struct _NDIS_OPEN_BLOCK *v22; // rdx
  struct _NDIS_OPEN_BLOCK *v23; // rdx
  unsigned int v24; // r15d
  _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-44h]
  unsigned __int64 v27; // [rsp+38h] [rbp-40h]
  char v31; // [rsp+A0h] [rbp+28h]

  v5 = a1;
  *(_WORD *)&LockState.OldIrql = 0;
  v8 = a5 & 1;
  LockState.Flags = 0;
  RcvLinkSpeedIndicateUp = a1->RcvLinkSpeedIndicateUp;
  v26 = v8;
  v27 = RcvLinkSpeedIndicateUp;
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(RcvLinkSpeedIndicateUp + 288), &LockState, a5 & 1);
  v10 = 0;
  v11 = 0LL;
  Number = 0;
  v31 = 0;
  if ( (v8 || KeGetCurrentIrql() == 2)
    && ndisPerProcRcvTrackers
    && (Number = KeGetPcr()->Prcb.Number,
        v13 = ndisPerProcRcvTrackers,
        v14 = 2096LL * Number,
        v15 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v14),
        (unsigned int)v15 < 3) )
  {
    v31 = 1;
    *(_DWORD *)((char *)ndisPerProcRcvTrackers + v14) = v15 + 1;
    Pool2 = (char *)v13 + 696 * v15 + v14 + 8;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          4u,
          0xBu,
          (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
      }
      v24 = a5 & 2;
      goto LABEL_25;
    }
  }
  v17 = v5->RcvLinkSpeedIndicateUp;
  Pool2[692] = 0;
  Alignment = a2;
  if ( (a5 & 2) == 0 )
  {
    do
    {
      v11 = Alignment;
      Alignment->Flags = Alignment->Flags & 0xFFFFFFF0 | 4;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    }
    while ( Alignment );
  }
  v19 = *(_QWORD *)(v17 + 328);
  if ( v19 && *(_BYTE *)(*(_QWORD *)(v19 + 24) + 56LL) >= 6u )
  {
    ndisMIndicateNetBufferListsToOpen(*(struct _NDIS_OPEN_BLOCK **)(v17 + 328), a2, a3, a4, a5);
    v21 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
    *((_DWORD *)Pool2 + 20) = 0;
    *((_QWORD *)Pool2 + 8) = 0LL;
  }
  else
  {
    *(_QWORD *)Pool2 = a1;
    *((_QWORD *)Pool2 + 4) = v11;
    *((_DWORD *)Pool2 + 11) = a4;
    *((_QWORD *)Pool2 + 3) = a2;
    *((_QWORD *)Pool2 + 1) = v17;
    *((_DWORD *)Pool2 + 4) = a5;
    *((_DWORD *)Pool2 + 10) = a3;
    ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
    if ( *((_QWORD *)Pool2 + 8) || (v21 = (struct _NET_BUFFER_LIST **)(Pool2 + 64), *((_DWORD *)Pool2 + 172)) )
    {
      if ( !*(_QWORD *)v17 || a3 )
      {
        Pool2[692] = 1;
      }
      else
      {
        ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
      }
      v21 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
      if ( !v19 )
      {
        v22 = *(struct _NDIS_OPEN_BLOCK **)(v17 + 8);
        if ( v22 )
        {
          ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v22);
        }
        v23 = *(struct _NDIS_OPEN_BLOCK **)(v17 + 16);
        if ( v23 )
        {
          if ( (a5 & 2) != 0 )
          {
            ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v23);
          }
          else
          {
            ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          }
        }
        v21 = (struct _NET_BUFFER_LIST **)(Pool2 + 64);
      }
    }
  }
  v10 = v31;
  if ( Pool2[692] )
  {
    a2 = *v21;
    v24 = a5 & 2;
    v8 = v26;
    v5 = a1;
LABEL_25:
    if ( a2 )
    {
      if ( byte_1401257C0 && ((__int64)v5[4].PendingOidRequest & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&v5[4].HigherFilter, (__int64)a2, v20, 1LL, -1073676270, -536866809);
      }
      if ( !v24 )
      {
        ndisReturnNetBufferListsInternal(v5, a2, v8, 0LL);
      }
    }
  }
  if ( v10 )
  {
    --*((_DWORD *)ndisPerProcRcvTrackers + 524 * Number);
  }
  else if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v27 + 288), &LockState);
}
