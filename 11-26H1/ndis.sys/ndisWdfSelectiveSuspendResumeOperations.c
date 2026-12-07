/*
 * XREFs of ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callers:
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfAcquireAsyncPowerRefAndResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisWdfAsyncPowerReferenceCompleteNotification
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisReplayRecvNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisWdfSelectiveSuspendResumeOperations(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, char a3)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbx
  struct _NDIS_MINIPORT_BLOCK *v5; // r13
  KIRQL v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r14
  struct _NET_BUFFER_LIST *v10; // rsi
  struct _LIST_ENTRY *v11; // rax
  __int64 v12; // r8
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v14; // rcx
  struct _NDIS_OID_REQUEST *p_Blink; // rbx
  int v16; // eax
  unsigned int v17; // ebp
  struct _NET_BUFFER_LIST *v18; // r12
  _QWORD *v19; // rcx
  unsigned __int64 NblTracker; // rsi
  char v21; // r8
  unsigned int v22; // ecx
  char v23; // r10
  __int64 v24; // r13
  __int64 v25; // r9
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rbx
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *v29; // rdx
  unsigned __int64 v30; // r13
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // ebx
  struct _NET_BUFFER_LIST *v34; // rdx
  ULONG_PTR v35; // rsi
  char CanNblBeTracked; // al
  __int64 v37; // rax
  unsigned __int64 v38; // r11
  unsigned __int64 v39; // rsi
  __int64 v40; // rcx
  KIRQL CurrentIrql; // al
  __int64 v42; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  unsigned int v44; // [rsp+30h] [rbp-78h]
  struct _NET_BUFFER_LIST *v45; // [rsp+30h] [rbp-78h]
  __int64 v46; // [rsp+40h] [rbp-68h]
  struct _NET_BUFFER_LIST *v47; // [rsp+48h] [rbp-60h]
  __int64 v48; // [rsp+50h] [rbp-58h]
  unsigned __int64 v49; // [rsp+50h] [rbp-58h]
  struct _NET_BUFFER_LIST *v50; // [rsp+58h] [rbp-50h]
  struct _LIST_ENTRY v51; // [rsp+60h] [rbp-48h] BYREF
  char v53; // [rsp+B8h] [rbp+10h]
  char v54; // [rsp+C8h] [rbp+20h]

  SelectiveSuspend = a1->SelectiveSuspend;
  v5 = a1;
  v51 = 0LL;
  KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 272), 0, 0);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  v7 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)SelectiveSuspend + 82)) / 10000LL;
  *((_QWORD *)SelectiveSuspend + 84) += v7;
  *((_QWORD *)SelectiveSuspend + 83) = v7;
  v8 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)SelectiveSuspend + 81)) / 10000LL;
  *((_QWORD *)SelectiveSuspend + 86) += v8;
  *((_QWORD *)SelectiveSuspend + 85) = v8;
  v9 = *((_QWORD *)SelectiveSuspend + 68);
  *((_QWORD *)SelectiveSuspend + 68) = 0LL;
  *((_QWORD *)SelectiveSuspend + 69) = (char *)SelectiveSuspend + 544;
  v10 = (struct _NET_BUFFER_LIST *)*((_QWORD *)SelectiveSuspend + 70);
  *((_QWORD *)SelectiveSuspend + 70) = 0LL;
  *((_QWORD *)SelectiveSuspend + 71) = (char *)SelectiveSuspend + 560;
  v11 = (struct _LIST_ENTRY *)((char *)SelectiveSuspend + 584);
  v50 = v10;
  if ( v11->Flink == v11 )
  {
    v51.Blink = &v51;
    v51.Flink = &v51;
  }
  else
  {
    v51 = *v11;
    *((_QWORD *)SelectiveSuspend + 74) = (char *)SelectiveSuspend + 584;
    v11->Flink = v11;
    v51.Flink->Blink = &v51;
    v51.Blink->Flink = &v51;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v6);
  if ( !v9 )
  {
    goto LABEL_4;
  }
  if ( a3 )
  {
    if ( byte_1401257C0 && (*((_DWORD *)&v5->PktMonComp + 14) & 2) != 0 )
    {
      PktMonClientNblDropNdis((__int64)&v5->PktMonComp, v9, v12, 2LL, -1071448017, -536866806);
    }
    NdisSetStatusInNblChain((struct _NET_BUFFER_LIST *)v9, -1073676271);
    ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)v5, (struct _NET_BUFFER_LIST *)v9, 0, 0);
    goto LABEL_4;
  }
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_29;
  }
  NblTracker = (unsigned __int64)v5->NblTracker;
  v21 = 0;
  v22 = ndisNblTrackerEpoch;
  v23 = 0;
  v44 = ndisNblTrackerEpoch;
  v24 = 0LL;
  v48 = 0LL;
  v25 = 0LL;
  v46 = 0LL;
  v54 = 0;
  v53 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v9, 0LL, 0x92u, NblTracker, 0);
    v22 = v44;
    v21 = 0;
    v23 = 0;
    v25 = 0LL;
  }
  v26 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  v27 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (NblTracker & 1) != 0 )
  {
    v27 = (2LL * v22) ^ (NblTracker ^ (2LL * v22)) & 0xFFFFFFFFFFFFFFFDuLL;
    v26 = *(_QWORD *)((NblTracker & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  p_Next = (struct _NET_BUFFER_LIST **)v9;
  v29 = (struct _NET_BUFFER_LIST *)v9;
  v47 = (struct _NET_BUFFER_LIST *)v9;
  v45 = (struct _NET_BUFFER_LIST *)v9;
LABEL_22:
  if ( v29 )
  {
    v35 = (ULONG_PTR)v29->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v29 || v29->NetBufferListInfo[27] != (void *)v35 )
      {
        v21 = v54;
        v38 = v48 - v24;
        v23 = v53;
        v49 = v48 - v24;
        if ( (v35 & 1) == 0 || !v38 )
        {
          goto LABEL_55;
        }
        if ( v54 || v53 )
        {
          v39 = 16 * ((v35 >> 1) & 1) + (v35 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v54 )
          {
            goto LABEL_61;
          }
          goto LABEL_53;
        }
        v53 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v29 = v45;
        v25 = v46;
        v38 = v49;
        if ( CurrentIrql == 2 )
        {
          v21 = 1;
          v39 = 16 * ((v35 >> 1) & 1) + (v35 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          v54 = 1;
          v23 = 1;
LABEL_53:
          v40 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v40 + *(_QWORD *)v39) += v38;
          goto LABEL_54;
        }
        v23 = 1;
        v21 = 0;
        v54 = 0;
        v39 = 16 * ((v35 >> 1) & 1) + (v35 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_61:
        _InterlockedAdd64((volatile signed __int64 *)(v39 + 8), v38);
LABEL_54:
        p_Next = &v47->Next;
LABEL_55:
        v48 = v24;
        goto LABEL_22;
      }
      if ( g_featureNdisDetectCircularNblChain && p_Next )
      {
        Alignment = *p_Next;
        v47 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v47 = Alignment;
        }
        if ( v29 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v35, (ULONG_PTR)v29);
        }
      }
      if ( v35 )
      {
        if ( (v35 & 4) != 0 )
        {
          goto LABEL_76;
        }
      }
      else if ( !v29->SourceHandle )
      {
        v42 = ndisSourceHandleFromOwner(0LL);
        v29->SourceHandle = (void *)v42;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v29);
      v29 = v45;
      if ( !CanNblBeTracked )
      {
        v25 = v46;
LABEL_76:
        v37 = v27 | 4;
        goto LABEL_48;
      }
      if ( v45->SourceHandle != (void *)v26 || v45->ParentNetBufferList )
      {
        v25 = v46;
        ++v24;
        v37 = v27;
      }
      else
      {
        v37 = 24LL;
        v25 = ++v46;
        ++v24;
      }
LABEL_48:
      v29->NetBufferListInfo[27] = (void *)v37;
      v29 = (struct _NET_BUFFER_LIST *)v29->Link.Alignment;
      p_Next = &v47->Next;
      v45 = v29;
    }
  }
  v30 = v24 - v25;
  if ( (v27 & 1) == 0 || !v30 )
  {
    goto LABEL_28;
  }
  if ( v21 || v23 )
  {
    v31 = 16 * ((v27 >> 1) & 1) + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v21 )
    {
      goto LABEL_37;
    }
    goto LABEL_27;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v31 = 16 * ((v27 >> 1) & 1) + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_27:
    v32 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v32 + *(_QWORD *)v31) += v30;
    goto LABEL_28;
  }
  v31 = 16 * ((v27 >> 1) & 1) + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_37:
  _InterlockedAdd64((volatile signed __int64 *)(v31 + 8), v30);
LABEL_28:
  v10 = v50;
  v17 = 0;
  v5 = a1;
  v19 = 0LL;
  do
  {
LABEL_29:
    v33 = *(_DWORD *)(v9 + 112);
    if ( v18 && v33 != v17 )
    {
      *v19 = 0LL;
      ndisMSendNBLToMiniportInternal(v5, v18, v17, 0, 1u);
      v18 = 0LL;
    }
    v34 = (struct _NET_BUFFER_LIST *)v9;
    v19 = (_QWORD *)v9;
    v9 = *(_QWORD *)v9;
    if ( v18 )
    {
      v34 = v18;
      v33 = v17;
    }
    v17 = v33;
    v18 = v34;
  }
  while ( v9 );
  ndisMSendNBLToMiniportInternal(v5, v34, v33, 0, 1u);
LABEL_4:
  if ( v10 )
  {
    ndisReplayRecvNbls(v5, v10);
  }
  if ( a3 )
  {
    ndisCancelDequeuedDirectOidRequests(v5, &v51);
  }
  else
  {
    while ( 1 )
    {
      Flink = v51.Flink;
      if ( v51.Flink == &v51 )
      {
        break;
      }
      if ( v51.Flink->Blink != &v51 || (v14 = v51.Flink->Flink, v51.Flink->Flink->Blink != v51.Flink) )
      {
        __fastfail(3u);
      }
      v51.Flink = v51.Flink->Flink;
      v14->Blink = &v51;
      p_Blink = (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink;
      v16 = ndisMDoDirectOidRequest(v5, (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink, 1);
      if ( v16 != 259 )
      {
        ndisMOidRequestCompleteInternal(v5, p_Blink, v16, 0LL);
      }
    }
  }
}
