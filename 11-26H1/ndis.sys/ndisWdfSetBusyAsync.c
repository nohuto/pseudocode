/*
 * XREFs of ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callers:
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 *     ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdfReturnNbl@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?NdisClassifyNblChain2@@YAXPEAU_NET_BUFFER_LIST@@P6A_KPEAX0@Z1PEAUNBL_QUEUE_t@@3@Z
 *     ?ndisDequeueDirectOidsByRequestId@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAXPEAU_LIST_ENTRY@@@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisQueueReceiveNblsOnMiniport@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qq_EtwWriteTransfer
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     PktMonClientNblDropNdis
 */

bool __fastcall ndisWdfSetBusyAsync(__int64 a1, int a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // r14
  struct _NET_BUFFER_LIST *v7; // rbx
  __int64 v10; // rsi
  unsigned __int64 (*v11)(void *, struct _NET_BUFFER_LIST *); // rdx
  char v12; // di
  __int64 v13; // rax
  char v14; // di
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  char v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // r10
  unsigned __int64 v20; // rdi
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *v22; // rdx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  char v27; // r12
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v33; // rax
  ULONG_PTR v34; // rsi
  char CanNblBeTracked; // al
  __int64 v36; // rax
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // r9
  __int64 v39; // rcx
  KIRQL CurrentIrql; // al
  __int64 v41; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  _QWORD *v43; // rdx
  _QWORD *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  struct _NET_BUFFER_LIST *v47; // rcx
  unsigned __int64 *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  struct NBL_QUEUE_t *v51; // [rsp+20h] [rbp-51h]
  KIRQL v52; // [rsp+30h] [rbp-41h]
  char v53; // [rsp+31h] [rbp-40h]
  unsigned int v54; // [rsp+38h] [rbp-39h]
  struct _NET_BUFFER_LIST *v55; // [rsp+38h] [rbp-39h]
  __int64 v56; // [rsp+40h] [rbp-31h]
  __int64 v57; // [rsp+48h] [rbp-29h]
  unsigned __int64 v58; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 *v59; // [rsp+58h] [rbp-19h]
  struct _NET_BUFFER_LIST *v60; // [rsp+60h] [rbp-11h]
  struct _LIST_ENTRY v61; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v62[9]; // [rsp+78h] [rbp+7h] BYREF
  char v63; // [rsp+D0h] [rbp+5Fh]

  v5 = *(_QWORD *)(a1 + 4448);
  v61.Blink = &v61;
  v7 = 0LL;
  v61.Flink = &v61;
  v10 = 0LL;
  v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
  if ( (*(_DWORD *)(v5 + 512)
     || *(_DWORD *)(v5 + 516)
     || *(_DWORD *)(v5 + 528)
     || *(_DWORD *)(v5 + 532)
     || *(_DWORD *)(v5 + 520)
     || *(_DWORD *)(v5 + 524)
     || *(_DWORD *)(v5 + 576)
     || *(_DWORD *)(v5 + 508))
    && KeReadStateEvent((PRKEVENT)(v5 + 272)) )
  {
    v12 = 1;
    if ( a3 == 52 )
    {
      v33 = *(_QWORD *)(v5 + 600);
      *(_DWORD *)(v5 + 144) = 0;
      *(_BYTE *)(v33 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
      *(_DWORD *)(v5 + 520) += a2;
    }
    else if ( a3 == 54 )
    {
      v13 = *(_QWORD *)(v5 + 600);
      *(_DWORD *)(v5 + 144) = 0;
      *(_BYTE *)(v13 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
      *(_DWORD *)(v5 + 576) += a2;
    }
    else
    {
      switch ( a3 )
      {
        case '"':
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_60;
          }
          *(_DWORD *)(v5 + 512) |= 2u;
          goto LABEL_138;
        case '#':
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_60;
          }
          *(_DWORD *)(v5 + 512) |= 4u;
LABEL_138:
          v50 = *(_QWORD *)(v5 + 600);
          *(_DWORD *)(v5 + 144) = 0;
          *(_BYTE *)(v50 + 20) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
          break;
        case '1':
          *(_DWORD *)(v5 + 512) |= 0x10u;
          break;
        case '2':
          v49 = *(_QWORD *)(v5 + 600);
          *(_DWORD *)(v5 + 144) = 0;
          *(_BYTE *)(v49 + 20) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
          *(_DWORD *)(v5 + 528) += a2;
          break;
        case '3':
          if ( !*(_DWORD *)(v5 + 528) )
          {
            goto LABEL_60;
          }
          *(_DWORD *)(v5 + 532) += a2;
          break;
        case '5':
          if ( !*(_DWORD *)(v5 + 520) )
          {
            goto LABEL_60;
          }
          *(_DWORD *)(v5 + 524) += a2;
          break;
        default:
LABEL_60:
          v12 = 0;
          break;
      }
    }
    ndisSelectiveSuspendSetResumeBusyReason((_DWORD *)v5, 0, a3, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v52);
    return v12;
  }
  if ( a3 == 54 )
  {
    goto LABEL_34;
  }
  v14 = 0;
  v61.Blink = &v61;
  v61.Flink = &v61;
  if ( a3 == 49 )
  {
    goto LABEL_66;
  }
  if ( a3 != 51 )
  {
    if ( a3 != 53 )
    {
      if ( a3 != 52 )
      {
        if ( a3 == 50 )
        {
          v43 = *(_QWORD **)(v5 + 592);
          v44 = (_QWORD *)(a4 + 72);
          if ( *v43 != v5 + 584 )
          {
            __fastfail(3u);
          }
          *v44 = v5 + 584;
          *(_QWORD *)(a4 + 80) = v43;
          *v43 = v44;
          *(_QWORD *)(v5 + 592) = v44;
          *(_DWORD *)(v5 + 632) = *(_DWORD *)(a4 + 32);
        }
LABEL_34:
        v14 = 1;
        if ( *(_DWORD *)(v5 + 512)
          || *(_DWORD *)(v5 + 516)
          || *(_DWORD *)(v5 + 528)
          || *(_DWORD *)(v5 + 532)
          || *(_DWORD *)(v5 + 520)
          || *(_DWORD *)(v5 + 524)
          || *(_DWORD *)(v5 + 576)
          || *(_DWORD *)(v5 + 508) )
        {
          v27 = 0;
        }
        else
        {
          v27 = 1;
          KeClearEvent((PRKEVENT)(v5 + 272));
          LODWORD(v10) = a3;
        }
        if ( a3 == 52 )
        {
          v29 = *(_QWORD *)(v5 + 600);
          *(_DWORD *)(v5 + 144) = 0;
          *(_BYTE *)(v29 + 20) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
          *(_DWORD *)(v5 + 520) += a2;
        }
        else if ( a3 == 54 )
        {
          v28 = *(_QWORD *)(v5 + 600);
          *(_DWORD *)(v5 + 144) = 0;
          *(_BYTE *)(v28 + 20) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
          *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
          *(_DWORD *)(v5 + 576) += a2;
        }
        else
        {
          switch ( a3 )
          {
            case '"':
              if ( (unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
              {
                *(_DWORD *)(v5 + 512) |= 2u;
                goto LABEL_119;
              }
              break;
            case '#':
              if ( (unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
              {
                *(_DWORD *)(v5 + 512) |= 4u;
LABEL_119:
                v46 = *(_QWORD *)(v5 + 600);
                *(_DWORD *)(v5 + 144) = 0;
                *(_BYTE *)(v46 + 20) = 0;
                *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
                *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
                *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
                *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
              }
              break;
            case '1':
              *(_DWORD *)(v5 + 512) |= 0x10u;
              break;
            case '2':
              v45 = *(_QWORD *)(v5 + 600);
              *(_DWORD *)(v5 + 144) = 0;
              *(_BYTE *)(v45 + 20) = 0;
              *(_BYTE *)(*(_QWORD *)(v5 + 600) + 44LL) = 0;
              *(_BYTE *)(*(_QWORD *)(v5 + 600) + 68LL) = 0;
              *(_BYTE *)(*(_QWORD *)(v5 + 600) + 92LL) = 0;
              *(_BYTE *)(*(_QWORD *)(v5 + 600) + 116LL) = 0;
              *(_DWORD *)(v5 + 528) += a2;
              break;
            case '3':
              if ( *(_DWORD *)(v5 + 528) )
              {
                *(_DWORD *)(v5 + 532) += a2;
              }
              break;
            case '5':
              if ( *(_DWORD *)(v5 + 520) )
              {
                *(_DWORD *)(v5 + 524) += a2;
              }
              break;
            default:
              goto LABEL_47;
          }
        }
        goto LABEL_47;
      }
      v15 = 0LL;
      if ( !*(_DWORD *)ndisNblTrackerMode )
      {
        goto LABEL_31;
      }
      v16 = *(_QWORD *)(v5 + 608);
      v17 = 1;
      v18 = ndisNblTrackerEpoch;
      v19 = 0LL;
      v58 = v16;
      v63 = 1;
      v54 = ndisNblTrackerEpoch;
      v57 = 0LL;
      v62[0] = 0LL;
      v56 = 0LL;
      v53 = 0;
      if ( *(int *)ndisNblTrackerMode >= 3 )
      {
        ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)a4, 0LL, 1u, v16, 1u);
        v16 = v58;
        v17 = 1;
        v18 = v54;
        v19 = 0LL;
      }
      v58 = v16 & 0xFFFFFFFFFFFFFFFDuLL;
      v20 = v16 & 0xFFFFFFFFFFFFFFFDuLL;
      if ( (v16 & 1) != 0 )
      {
        v20 = (2LL * v18) ^ (v16 ^ (2LL * v18)) & 0xFFFFFFFFFFFFFFFDuLL;
        v58 = *(_QWORD *)((v16 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      }
      p_Next = (struct _NET_BUFFER_LIST **)a4;
      v22 = (struct _NET_BUFFER_LIST *)a4;
      v60 = (struct _NET_BUFFER_LIST *)a4;
      v55 = (struct _NET_BUFFER_LIST *)a4;
LABEL_24:
      if ( !v22 )
      {
        v23 = v10 - v19;
        if ( (v20 & 1) == 0 || !v23 )
        {
          goto LABEL_30;
        }
        if ( v17 || v53 )
        {
          v24 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v17 )
          {
            goto LABEL_65;
          }
        }
        else
        {
          if ( KeGetCurrentIrql() != 2 )
          {
            v24 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_65:
            _InterlockedAdd64((volatile signed __int64 *)(v24 + 8), v23);
LABEL_30:
            v15 = 0LL;
            LODWORD(v10) = 0;
LABEL_31:
            v26 = (_QWORD *)a4;
            if ( a4 )
            {
              do
              {
                v26[14] = a5;
                v15 = v26;
                v26 = (_QWORD *)*v26;
              }
              while ( v26 );
            }
            **(_QWORD **)(v5 + 552) = a4;
            *(_QWORD *)(v5 + 552) = v15;
            *(_DWORD *)(v5 + 632) = 0;
            goto LABEL_34;
          }
          v24 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        }
        v25 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(v25 + *(_QWORD *)v24) += v23;
        goto LABEL_30;
      }
      v34 = (ULONG_PTR)v22->NetBufferListInfo[27];
      while ( 1 )
      {
        if ( !v22 || v22->NetBufferListInfo[27] != (void *)v34 )
        {
          v37 = v62[0] - v57;
          v17 = v63;
          v62[0] -= v57;
          if ( (v34 & 1) == 0 || !v37 )
          {
            goto LABEL_84;
          }
          if ( v63 || v53 )
          {
            v38 = 16 * ((v34 >> 1) & 1) + (v34 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
            if ( !v63 )
            {
              goto LABEL_90;
            }
            goto LABEL_82;
          }
          v53 = 1;
          CurrentIrql = KeGetCurrentIrql();
          v22 = v55;
          v19 = v56;
          v37 = v62[0];
          if ( CurrentIrql == 2 )
          {
            v17 = 1;
            v63 = 1;
            v38 = 16 * ((v34 >> 1) & 1) + (v34 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_82:
            v39 = KeGetPcr()->Prcb.Number << 12;
            *(_QWORD *)(v39 + *(_QWORD *)v38) += v37;
            goto LABEL_83;
          }
          v17 = 0;
          v63 = 0;
          v38 = 16 * ((v34 >> 1) & 1) + (v34 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_90:
          _InterlockedAdd64((volatile signed __int64 *)(v38 + 8), v37);
LABEL_83:
          p_Next = &v60->Next;
LABEL_84:
          v10 = v57;
          v62[0] = v57;
          goto LABEL_24;
        }
        if ( g_featureNdisDetectCircularNblChain && p_Next )
        {
          Alignment = *p_Next;
          v60 = Alignment;
          if ( Alignment )
          {
            Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
            v60 = Alignment;
          }
          if ( v22 == Alignment )
          {
            ndisBugCheckEx(0x32uLL, 5uLL, v34, (ULONG_PTR)v22);
          }
        }
        if ( v34 )
        {
          if ( (v34 & 4) != 0 )
          {
            goto LABEL_98;
          }
        }
        else if ( !v22->SourceHandle )
        {
          v41 = ndisSourceHandleFromOwner(0LL);
          v22->SourceHandle = (void *)v41;
        }
        CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v22);
        v22 = v55;
        if ( !CanNblBeTracked )
        {
          v19 = v56;
LABEL_98:
          v36 = v20 | 4;
          goto LABEL_77;
        }
        if ( v55->SourceHandle != (void *)v58 || v55->ParentNetBufferList )
        {
          ++v57;
          v36 = v20;
          v19 = v56;
        }
        else
        {
          v36 = 24LL;
          v19 = v56 + 1;
          ++v57;
          ++v56;
        }
LABEL_77:
        v22->NetBufferListInfo[27] = (void *)v36;
        v22 = (struct _NET_BUFFER_LIST *)v22->Link.Alignment;
        p_Next = &v60->Next;
        v55 = v22;
      }
    }
    v47 = *(struct _NET_BUFFER_LIST **)(v5 + 544);
    if ( v47 )
    {
      v58 = 0LL;
      v59 = &v58;
      v62[0] = 0LL;
      v62[1] = v62;
      NdisClassifyNblChain2(v47, v11, (void *)a4, (struct NBL_QUEUE_t *)&v58, (struct NBL_QUEUE_t *)v62);
      v48 = (unsigned __int64 *)(v5 + 544);
      if ( *(_QWORD *)(v5 + 544) != v58 )
      {
        if ( v58 )
        {
          *v48 = v58;
          *(_QWORD *)(v5 + 552) = v59;
          v59 = &v58;
          v58 = 0LL;
        }
        else
        {
          *v48 = 0LL;
          *(_QWORD *)(v5 + 552) = v5 + 544;
        }
      }
      v7 = (struct _NET_BUFFER_LIST *)v62[0];
      KeReleaseSpinLock((PKSPIN_LOCK)v5, v52);
      goto LABEL_50;
    }
LABEL_66:
    v27 = 0;
LABEL_47:
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v52);
    if ( v14 && v27 )
    {
      ndisWdfAcquirePowerReferenceHelper((struct _NDIS_MINIPORT_BLOCK *)a1, 0, 1u);
    }
LABEL_50:
    if ( v7 )
    {
      if ( byte_1401257C0 && (*(_DWORD *)(a1 + 5872) & 2) != 0 )
      {
        PktMonClientNblDropNdis(a1 + 5816, (__int64)v7, v31, 2LL, -1071448017, -536866804);
      }
      NdisSetStatusInNblChain(v7, -1071448052);
      ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)a1, v7, 0, 0);
    }
    goto LABEL_51;
  }
  ndisDequeueDirectOidsByRequestId((struct _NDIS_SELECTIVE_SUSPEND *)v5, (_LIST_ENTRY *)a4, &v61);
  KeReleaseSpinLock((PKSPIN_LOCK)v5, v52);
LABEL_51:
  if ( v61.Flink != &v61 )
  {
    ndisCancelDequeuedDirectOidRequests((struct _NDIS_MINIPORT_BLOCK *)a1, &v61);
  }
  if ( (_DWORD)v10 && (byte_140123041 & 8) != 0 )
  {
    LODWORD(v51) = v10;
    McTemplateK0qq_EtwWriteTransfer(
      v30,
      &SSResumeRequested,
      (const GUID *)(a1 + 4008),
      (*(_QWORD *)(a1 + 4024) >> 24) & 0xFFFFFF,
      (__int64)v51);
  }
  return a3 == 54;
}
