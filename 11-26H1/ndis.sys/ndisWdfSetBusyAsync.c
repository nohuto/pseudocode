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

bool __fastcall ndisWdfSetBusyAsync(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        unsigned int a3,
        struct _NET_BUFFER_LIST *a4,
        unsigned int a5)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // r14
  struct _NET_BUFFER_LIST *v7; // rbx
  __int64 v10; // rsi
  unsigned __int64 (*v11)(void *, struct _NET_BUFFER_LIST *); // rdx
  bool v12; // di
  __int64 v13; // rax
  char v14; // di
  struct _NET_BUFFER_LIST *v15; // rcx
  unsigned __int64 v16; // rdx
  char v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // r10
  unsigned __int64 v20; // rdi
  struct _NET_BUFFER_LIST *v21; // rax
  struct _NET_BUFFER_LIST *v22; // rdx
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  struct _NET_BUFFER_LIST *i; // rax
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
  void ***v43; // rdx
  void **v44; // rax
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

  SelectiveSuspend = a1->SelectiveSuspend;
  v61.Blink = &v61;
  v7 = 0LL;
  v61.Flink = &v61;
  v10 = 0LL;
  v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  if ( (*((_QWORD *)SelectiveSuspend + 64)
     || *((_DWORD *)SelectiveSuspend + 132)
     || *((_DWORD *)SelectiveSuspend + 133)
     || *((_DWORD *)SelectiveSuspend + 130)
     || *((_DWORD *)SelectiveSuspend + 131)
     || *((_DWORD *)SelectiveSuspend + 144)
     || *((_DWORD *)SelectiveSuspend + 127))
    && KeReadStateEvent((PRKEVENT)((char *)SelectiveSuspend + 272)) )
  {
    v12 = 1;
    if ( a3 == 52 )
    {
      v33 = *((_QWORD *)SelectiveSuspend + 75);
      *((_DWORD *)SelectiveSuspend + 36) = 0;
      *(_BYTE *)(v33 + 20) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
      *((_DWORD *)SelectiveSuspend + 130) += a2;
    }
    else if ( a3 == 54 )
    {
      v13 = *((_QWORD *)SelectiveSuspend + 75);
      *((_DWORD *)SelectiveSuspend + 36) = 0;
      *(_BYTE *)(v13 + 20) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
      *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
      *((_DWORD *)SelectiveSuspend + 144) += a2;
    }
    else
    {
      switch ( a3 )
      {
        case '"':
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_59;
          }
          *((_DWORD *)SelectiveSuspend + 128) |= 2u;
          goto LABEL_137;
        case '#':
          if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_59;
          }
          *((_DWORD *)SelectiveSuspend + 128) |= 4u;
LABEL_137:
          v50 = *((_QWORD *)SelectiveSuspend + 75);
          *((_DWORD *)SelectiveSuspend + 36) = 0;
          *(_BYTE *)(v50 + 20) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
          break;
        case '1':
          *((_DWORD *)SelectiveSuspend + 128) |= 0x10u;
          break;
        case '2':
          v49 = *((_QWORD *)SelectiveSuspend + 75);
          *((_DWORD *)SelectiveSuspend + 36) = 0;
          *(_BYTE *)(v49 + 20) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
          *((_DWORD *)SelectiveSuspend + 132) += a2;
          break;
        case '3':
          if ( !*((_DWORD *)SelectiveSuspend + 132) )
          {
            goto LABEL_59;
          }
          *((_DWORD *)SelectiveSuspend + 133) += a2;
          break;
        case '5':
          if ( !*((_DWORD *)SelectiveSuspend + 130) )
          {
            goto LABEL_59;
          }
          *((_DWORD *)SelectiveSuspend + 131) += a2;
          break;
        default:
LABEL_59:
          v12 = 0;
          break;
      }
    }
    ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 0, a3, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v52);
    return v12;
  }
  if ( a3 == 54 )
  {
    goto LABEL_33;
  }
  v14 = 0;
  v61.Blink = &v61;
  v61.Flink = &v61;
  if ( a3 == 49 )
  {
    goto LABEL_65;
  }
  if ( a3 != 51 )
  {
    if ( a3 != 53 )
    {
      if ( a3 != 52 )
      {
        if ( a3 == 50 )
        {
          v43 = (void ***)*((_QWORD *)SelectiveSuspend + 74);
          v44 = &a4->ProtocolReserved[1];
          if ( *v43 != (void **)((char *)SelectiveSuspend + 584) )
          {
            __fastfail(3u);
          }
          *v44 = (char *)SelectiveSuspend + 584;
          a4->ProtocolReserved[2] = v43;
          *v43 = v44;
          *((_QWORD *)SelectiveSuspend + 74) = v44;
          *((_DWORD *)SelectiveSuspend + 158) = a4->NdisPoolHandle;
        }
LABEL_33:
        v14 = 1;
        if ( *((_DWORD *)SelectiveSuspend + 128)
          || *((_DWORD *)SelectiveSuspend + 129)
          || *((_DWORD *)SelectiveSuspend + 132)
          || *((_DWORD *)SelectiveSuspend + 133)
          || *((_DWORD *)SelectiveSuspend + 130)
          || *((_DWORD *)SelectiveSuspend + 131)
          || *((_DWORD *)SelectiveSuspend + 144)
          || *((_DWORD *)SelectiveSuspend + 127) )
        {
          v27 = 0;
        }
        else
        {
          v27 = 1;
          KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 272));
          LODWORD(v10) = a3;
        }
        if ( a3 == 52 )
        {
          v29 = *((_QWORD *)SelectiveSuspend + 75);
          *((_DWORD *)SelectiveSuspend + 36) = 0;
          *(_BYTE *)(v29 + 20) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
          *((_DWORD *)SelectiveSuspend + 130) += a2;
        }
        else if ( a3 == 54 )
        {
          v28 = *((_QWORD *)SelectiveSuspend + 75);
          *((_DWORD *)SelectiveSuspend + 36) = 0;
          *(_BYTE *)(v28 + 20) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
          *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
          *((_DWORD *)SelectiveSuspend + 144) += a2;
        }
        else
        {
          switch ( a3 )
          {
            case '"':
              if ( (unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
              {
                *((_DWORD *)SelectiveSuspend + 128) |= 2u;
                goto LABEL_118;
              }
              break;
            case '#':
              if ( (unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
              {
                *((_DWORD *)SelectiveSuspend + 128) |= 4u;
LABEL_118:
                v46 = *((_QWORD *)SelectiveSuspend + 75);
                *((_DWORD *)SelectiveSuspend + 36) = 0;
                *(_BYTE *)(v46 + 20) = 0;
                *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
                *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
                *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
                *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
              }
              break;
            case '1':
              *((_DWORD *)SelectiveSuspend + 128) |= 0x10u;
              break;
            case '2':
              v45 = *((_QWORD *)SelectiveSuspend + 75);
              *((_DWORD *)SelectiveSuspend + 36) = 0;
              *(_BYTE *)(v45 + 20) = 0;
              *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 44LL) = 0;
              *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 68LL) = 0;
              *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 92LL) = 0;
              *(_BYTE *)(*((_QWORD *)SelectiveSuspend + 75) + 116LL) = 0;
              *((_DWORD *)SelectiveSuspend + 132) += a2;
              break;
            case '3':
              if ( *((_DWORD *)SelectiveSuspend + 132) )
              {
                *((_DWORD *)SelectiveSuspend + 133) += a2;
              }
              break;
            case '5':
              if ( *((_DWORD *)SelectiveSuspend + 130) )
              {
                *((_DWORD *)SelectiveSuspend + 131) += a2;
              }
              break;
            default:
              goto LABEL_46;
          }
        }
        goto LABEL_46;
      }
      v15 = 0LL;
      if ( !*(_DWORD *)ndisNblTrackerMode )
      {
        goto LABEL_30;
      }
      v16 = *((_QWORD *)SelectiveSuspend + 76);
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
        ndisNblTrackerRecordEventInternal(a4, 0LL, 1u, v16, 1u);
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
      v21 = a4;
      v22 = a4;
      v60 = a4;
      v55 = a4;
LABEL_23:
      if ( !v22 )
      {
        v23 = v10 - v19;
        if ( (v20 & 1) == 0 || !v23 )
        {
          goto LABEL_29;
        }
        if ( v17 || v53 )
        {
          v24 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v17 )
          {
            goto LABEL_64;
          }
        }
        else
        {
          if ( KeGetCurrentIrql() != 2 )
          {
            v24 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_64:
            _InterlockedAdd64((volatile signed __int64 *)(v24 + 8), v23);
LABEL_29:
            v15 = 0LL;
            LODWORD(v10) = 0;
LABEL_30:
            for ( i = a4; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
            {
              i->Scratch = (void *)a5;
              v15 = i;
            }
            **((_QWORD **)SelectiveSuspend + 69) = a4;
            *((_QWORD *)SelectiveSuspend + 69) = v15;
            *((_DWORD *)SelectiveSuspend + 158) = 0;
            goto LABEL_33;
          }
          v24 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        }
        v25 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(v25 + *(_QWORD *)v24) += v23;
        goto LABEL_29;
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
            goto LABEL_83;
          }
          if ( v63 || v53 )
          {
            v38 = 16 * ((v34 >> 1) & 1) + (v34 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
            if ( !v63 )
            {
              goto LABEL_89;
            }
            goto LABEL_81;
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
LABEL_81:
            v39 = KeGetPcr()->Prcb.Number << 12;
            *(_QWORD *)(v39 + *(_QWORD *)v38) += v37;
            goto LABEL_82;
          }
          v17 = 0;
          v63 = 0;
          v38 = 16 * ((v34 >> 1) & 1) + (v34 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_89:
          _InterlockedAdd64((volatile signed __int64 *)(v38 + 8), v37);
LABEL_82:
          v21 = v60;
LABEL_83:
          v10 = v57;
          v62[0] = v57;
          goto LABEL_23;
        }
        if ( g_featureNdisDetectCircularNblChain && v21 )
        {
          Alignment = (struct _NET_BUFFER_LIST *)v21->Link.Alignment;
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
            goto LABEL_97;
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
LABEL_97:
          v36 = v20 | 4;
          goto LABEL_76;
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
LABEL_76:
        v22->NetBufferListInfo[27] = (void *)v36;
        v22 = (struct _NET_BUFFER_LIST *)v22->Link.Alignment;
        v21 = v60;
        v55 = v22;
      }
    }
    v47 = (struct _NET_BUFFER_LIST *)*((_QWORD *)SelectiveSuspend + 68);
    if ( v47 )
    {
      v58 = 0LL;
      v59 = &v58;
      v62[0] = 0LL;
      v62[1] = v62;
      NdisClassifyNblChain2(v47, v11, a4, (struct NBL_QUEUE_t *)&v58, (struct NBL_QUEUE_t *)v62);
      v48 = (unsigned __int64 *)((char *)SelectiveSuspend + 544);
      if ( *((_QWORD *)SelectiveSuspend + 68) != v58 )
      {
        if ( v58 )
        {
          *v48 = v58;
          *((_QWORD *)SelectiveSuspend + 69) = v59;
          v59 = &v58;
          v58 = 0LL;
        }
        else
        {
          *v48 = 0LL;
          *((_QWORD *)SelectiveSuspend + 69) = (char *)SelectiveSuspend + 544;
        }
      }
      v7 = (struct _NET_BUFFER_LIST *)v62[0];
      KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v52);
      goto LABEL_49;
    }
LABEL_65:
    v27 = 0;
LABEL_46:
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v52);
    if ( v14 && v27 )
    {
      ndisWdfAcquirePowerReferenceHelper((struct _NDIS_FILTER_BLOCK *)a1, 0, 1);
    }
LABEL_49:
    if ( v7 )
    {
      if ( byte_1401257C0 && (*((_DWORD *)&a1->PktMonComp + 14) & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&a1->PktMonComp, (__int64)v7, v31, 2LL, -1071448017, -536866804);
      }
      NdisSetStatusInNblChain(v7, -1071448052);
      ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)a1, v7, 0, 0);
    }
    goto LABEL_50;
  }
  ndisDequeueDirectOidsByRequestId(SelectiveSuspend, (_LIST_ENTRY *)a4, &v61);
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v52);
LABEL_50:
  if ( v61.Flink != &v61 )
  {
    ndisCancelDequeuedDirectOidRequests(a1, &v61);
  }
  if ( (_DWORD)v10 && (byte_140123041 & 8) != 0 )
  {
    LODWORD(v51) = v10;
    McTemplateK0qq_EtwWriteTransfer(
      v30,
      &SSResumeRequested,
      &a1->InterfaceGuid,
      (a1->NetLuid.Value >> 24) & 0xFFFFFF,
      (__int64)v51);
  }
  return a3 == 54;
}
