/*
 * XREFs of ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIndicateAllNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ndisMQueueReceiveNetBufferLists
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisMIndicateReceiveNblsWithThrottling(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_BUFFER_LIST *Alignment,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // r12d
  struct _NDIS_FILTER_BLOCK *v9; // r13
  unsigned int v10; // r15d
  unsigned int v11; // ecx
  struct _NET_BUFFER_LIST *v12; // rdx
  unsigned int v13; // esi
  unsigned int v14; // ebx
  struct _NET_BUFFER_LIST *v15; // rbp
  __int64 v16; // rax
  char *Pool2; // rdi
  __int64 v18; // r8
  struct _NET_BUFFER_LIST *v19; // rbp
  struct _NET_BUFFER_LIST *v20; // rbx
  struct _NDIS_RCV_TRACKER_ARRAY *v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdx
  unsigned __int64 RcvLinkSpeedIndicateUp; // rdx
  struct _NET_BUFFER_LIST *v25; // rcx
  struct _NDIS_OPEN_BLOCK *v26; // rsi
  struct _NDIS_OPEN_BLOCK *v27; // rsi
  unsigned int v28; // ebp
  unsigned int v29; // r12d
  struct _NDIS_OPEN_BLOCK *FilterNextOpen; // r13
  __int64 v31; // rbx
  __int64 v32; // rcx
  struct _NET_BUFFER_LIST *v33; // rdx
  struct _NDIS_OPEN_BLOCK *v34; // rdx
  struct _NET_BUFFER_LIST *v35; // rcx
  char v36; // [rsp+30h] [rbp-68h]
  unsigned int v37; // [rsp+38h] [rbp-60h]
  unsigned int v38; // [rsp+3Ch] [rbp-5Ch]
  struct _NET_BUFFER_LIST *v39; // [rsp+40h] [rbp-58h]
  struct _NET_BUFFER_LIST *v40; // [rsp+48h] [rbp-50h]
  _QWORD *v41; // [rsp+50h] [rbp-48h]

  v5 = a5;
  v9 = a1;
  v10 = a5 & 1;
  if ( (a5 & 1) != 0 || KeGetCurrentIrql() )
  {
    ndisMQueueReceiveNetBufferLists(v9, Alignment, a3, a4, a5);
  }
  else
  {
    if ( byte_140123401 )
    {
      if ( dword_14012340C == v10 )
      {
        v11 = ndisPeriodicReceivesNblCounts[*(unsigned int *)((char *)v9[2].NextSendNetBufferListsTracker
                                                            + (KeGetPcr()->Prcb.Number << 12))];
        if ( dword_140123404 < v11 )
        {
          v11 = dword_140123404;
        }
      }
      else
      {
        v11 = dword_140123404;
      }
    }
    else
    {
      v11 = -1;
    }
    v12 = 0LL;
    v37 = v11;
    v39 = 0LL;
    if ( Alignment )
    {
      v13 = a5 & 2;
      while ( 1 )
      {
        v14 = 0;
        v40 = Alignment;
        if ( v11 )
        {
          do
          {
            if ( !Alignment )
            {
              break;
            }
            ++v14;
            v12 = Alignment;
            Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          }
          while ( v14 < v11 );
          v39 = v12;
        }
        v15 = 0LL;
        v12->Link.Alignment = 0LL;
        v38 = 0;
        v36 = 0;
        if ( KeGetCurrentIrql() != 2 )
        {
          goto LABEL_14;
        }
        if ( ndisPerProcRcvTrackers
          && (LODWORD(v16) = KeGetPcr()->Prcb.Number,
              v21 = ndisPerProcRcvTrackers,
              v22 = 2096 * v16,
              v38 = v16,
              v23 = *((unsigned int *)ndisPerProcRcvTrackers + 524 * v16),
              (unsigned int)v23 < 3) )
        {
          v36 = 1;
          *(_DWORD *)((char *)ndisPerProcRcvTrackers + v22) = v23 + 1;
          Pool2 = (char *)v21 + 696 * v23 + v22 + 8;
        }
        else
        {
LABEL_14:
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
            v19 = v40;
            v20 = v40;
            goto LABEL_18;
          }
        }
        RcvLinkSpeedIndicateUp = v9->RcvLinkSpeedIndicateUp;
        v41 = (_QWORD *)RcvLinkSpeedIndicateUp;
        v25 = v40;
        Pool2[692] = 0;
        if ( !v13 )
        {
          do
          {
            v15 = v25;
            v25->Flags = v25->Flags & 0xFFFFFFF0 | 4;
            v25 = (struct _NET_BUFFER_LIST *)v25->Link.Alignment;
          }
          while ( v25 );
        }
        v26 = *(struct _NDIS_OPEN_BLOCK **)(RcvLinkSpeedIndicateUp + 328);
        if ( v26 )
        {
          if ( v26->ProtocolHandle->MajorNdisVersion >= 6u )
          {
            break;
          }
        }
        *((_QWORD *)Pool2 + 4) = v15;
        *((_DWORD *)Pool2 + 10) = a3;
        *((_QWORD *)Pool2 + 3) = v40;
        *((_QWORD *)Pool2 + 1) = RcvLinkSpeedIndicateUp;
        *((_DWORD *)Pool2 + 4) = v5;
        *(_QWORD *)Pool2 = v9;
        *((_DWORD *)Pool2 + 11) = v14;
        ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
        if ( !*((_QWORD *)Pool2 + 8) && !*((_DWORD *)Pool2 + 172) )
        {
          goto LABEL_54;
        }
        v18 = (__int64)v41;
        if ( !*v41 || a3 )
        {
          Pool2[692] = 1;
        }
        else
        {
          ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          v18 = (__int64)v41;
        }
        if ( v26 )
        {
          goto LABEL_54;
        }
        v27 = *(struct _NDIS_OPEN_BLOCK **)(v18 + 8);
        if ( v27 )
        {
          v28 = *((_DWORD *)Pool2 + 172);
          v29 = *((_DWORD *)Pool2 + 4) | 2;
          do
          {
            FilterNextOpen = v27->FilterNextOpen;
            v31 = 0LL;
            do
            {
              v32 = (unsigned int)v31;
              v33 = *(struct _NET_BUFFER_LIST **)&Pool2[40 * v31 + 64];
              v31 = (unsigned int)(v31 + 1);
              if ( v33 )
              {
                ndisMIndicateNetBufferListsToOpen(
                  v27,
                  v33,
                  *((_DWORD *)Pool2 + 10),
                  *(_DWORD *)&Pool2[40 * v32 + 80],
                  v29);
              }
            }
            while ( (unsigned int)v31 <= v28 );
            v27 = FilterNextOpen;
          }
          while ( FilterNextOpen );
          v5 = a5;
          v9 = a1;
          v18 = (__int64)v41;
        }
        v34 = *(struct _NDIS_OPEN_BLOCK **)(v18 + 16);
        v13 = a5 & 2;
        if ( v34 )
        {
          if ( (a5 & 2) != 0 )
          {
            ndisIndicateAllNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2, v34);
          }
          else
          {
            ndisIndicateSortedNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
          }
        }
LABEL_49:
        v19 = v40;
        if ( Pool2[692] )
        {
          v20 = (struct _NET_BUFFER_LIST *)*((_QWORD *)Pool2 + 8);
LABEL_18:
          if ( v20 )
          {
            if ( byte_1401257C0 && ((__int64)v9[4].PendingOidRequest & 2) != 0 )
            {
              PktMonClientNblDropNdis((__int64)&v9[4].HigherFilter, (__int64)v20, v18, 1LL, -1073676270, -536866809);
            }
            if ( !v13 )
            {
              ndisReturnNetBufferListsInternal(v9, v20, v10, 0LL);
            }
          }
        }
        if ( v36 )
        {
          --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v38);
        }
        else if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        v12 = v39;
        if ( v13 )
        {
          if ( v39->Link.Alignment )
          {
            v35 = (struct _NET_BUFFER_LIST *)v19->Link.Alignment;
            v12 = v19;
            v39 = v19;
            if ( v19->Link.Alignment )
            {
              do
              {
                v12 = v35;
                v39 = v35;
                v35 = (struct _NET_BUFFER_LIST *)v35->Link.Alignment;
              }
              while ( v35 );
            }
          }
          v12->Link.Alignment = (unsigned __int64)Alignment;
        }
        v11 = v37;
        if ( !Alignment )
        {
          return;
        }
      }
      ndisMIndicateNetBufferListsToOpen(v26, v40, a3, v14, v5);
      *((_QWORD *)Pool2 + 8) = 0LL;
      *((_DWORD *)Pool2 + 20) = 0;
LABEL_54:
      v13 = a5 & 2;
      goto LABEL_49;
    }
  }
}
