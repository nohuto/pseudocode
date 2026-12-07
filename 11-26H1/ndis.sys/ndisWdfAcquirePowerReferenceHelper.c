/*
 * XREFs of ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callers:
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfAcquireAsyncPowerRefAndResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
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
 *     _guard_dispatch_icall
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_sq
 */

void __fastcall ndisWdfAcquirePowerReferenceHelper(struct _NDIS_FILTER_BLOCK *a1, char a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebp
  struct _NDIS_SELECTIVE_SUSPEND *PendingOidRequest; // rbx
  unsigned int v9; // ebp
  KIRQL v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r15
  struct _NET_BUFFER_LIST *v14; // rsi
  struct _LIST_ENTRY *v15; // rax
  __int64 v16; // r8
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v18; // rcx
  struct _NDIS_OID_REQUEST *p_Blink; // rbx
  int v20; // eax
  unsigned int v21; // edx
  struct _NET_BUFFER_LIST *v22; // rax
  _QWORD *v23; // r8
  __int64 v24; // rax
  char v25; // r10
  unsigned __int64 v26; // rsi
  __int64 v27; // r12
  __int64 v28; // r9
  unsigned __int64 v29; // r13
  unsigned __int64 v30; // rbx
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *v32; // rdx
  unsigned __int64 v33; // r12
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // ebx
  ULONG_PTR v37; // rsi
  char CanNblBeTracked; // al
  __int64 v39; // rax
  unsigned __int64 v40; // r11
  unsigned __int64 v41; // rsi
  __int64 v42; // rcx
  KSPIN_LOCK *p_Type; // rbx
  KIRQL v44; // al
  KSPIN_LOCK v45; // rdx
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  KIRQL CurrentIrql; // al
  __int64 v52; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  int MessageGuid; // [rsp+20h] [rbp-98h]
  unsigned int v55; // [rsp+40h] [rbp-78h]
  struct _NET_BUFFER_LIST *v56; // [rsp+40h] [rbp-78h]
  __int64 v57; // [rsp+50h] [rbp-68h]
  struct _NET_BUFFER_LIST *v58; // [rsp+58h] [rbp-60h]
  __int64 v59; // [rsp+60h] [rbp-58h]
  unsigned __int64 v60; // [rsp+60h] [rbp-58h]
  struct _NET_BUFFER_LIST *v61; // [rsp+68h] [rbp-50h]
  struct _LIST_ENTRY v62; // [rsp+70h] [rbp-48h] BYREF
  char v63; // [rsp+C0h] [rbp+8h]
  char v64; // [rsp+D8h] [rbp+20h]

  if ( (LODWORD(a1->HigherFilter) & 0x80u) == 0 )
  {
    __int2c();
  }
  v6 = (*((__int64 (__fastcall **)(void *))a1[2].PktMonEdgeUpper.CompContext[5].CompHandle + 5))(a1->FilterModuleContext);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x20u,
        (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
        a1,
        v6);
    }
LABEL_5:
    if ( !a2 && !a3 )
    {
      return;
    }
    PendingOidRequest = (struct _NDIS_SELECTIVE_SUSPEND *)a1[3].PendingOidRequest;
    v9 = v7 >> 31;
    v62 = 0LL;
    KeSetEvent((PRKEVENT)((char *)PendingOidRequest + 272), 0, 0);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)PendingOidRequest);
    v11 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)PendingOidRequest + 82)) / 10000LL;
    *((_QWORD *)PendingOidRequest + 84) += v11;
    *((_QWORD *)PendingOidRequest + 83) = v11;
    v12 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)PendingOidRequest + 81)) / 10000LL;
    *((_QWORD *)PendingOidRequest + 86) += v12;
    *((_QWORD *)PendingOidRequest + 85) = v12;
    v13 = *((_QWORD *)PendingOidRequest + 68);
    *((_QWORD *)PendingOidRequest + 68) = 0LL;
    *((_QWORD *)PendingOidRequest + 69) = (char *)PendingOidRequest + 544;
    v14 = (struct _NET_BUFFER_LIST *)*((_QWORD *)PendingOidRequest + 70);
    *((_QWORD *)PendingOidRequest + 70) = 0LL;
    *((_QWORD *)PendingOidRequest + 71) = (char *)PendingOidRequest + 560;
    v15 = (struct _LIST_ENTRY *)((char *)PendingOidRequest + 584);
    v61 = v14;
    if ( v15->Flink == v15 )
    {
      v62.Blink = &v62;
      v62.Flink = &v62;
    }
    else
    {
      v62 = *v15;
      *((_QWORD *)PendingOidRequest + 74) = (char *)PendingOidRequest + 584;
      v15->Flink = v15;
      v62.Flink->Blink = &v62;
      v62.Blink->Flink = &v62;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)PendingOidRequest, v10);
    if ( !v13 )
    {
      goto LABEL_10;
    }
    if ( (_BYTE)v9 )
    {
      if ( byte_1401257C0 && ((__int64)a1[4].PendingOidRequest & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&a1[4].HigherFilter, v13, v16, 2LL, -1071448017, -536866806);
      }
      NdisSetStatusInNblChain((struct _NET_BUFFER_LIST *)v13, -1073676271);
      ndisMSendNetBufferListsCompleteInternal(a1, (struct _NET_BUFFER_LIST *)v13, 0, 0);
LABEL_10:
      if ( v14 )
      {
        ndisReplayRecvNbls((struct _NDIS_MINIPORT_BLOCK *)a1, v14);
      }
      if ( (_BYTE)v9 )
      {
        ndisCancelDequeuedDirectOidRequests((struct _NDIS_MINIPORT_BLOCK *)a1, &v62);
      }
      else
      {
        while ( 1 )
        {
          Flink = v62.Flink;
          if ( v62.Flink == &v62 )
          {
            break;
          }
          if ( v62.Flink->Blink != &v62 || (v18 = v62.Flink->Flink, v62.Flink->Flink->Blink != v62.Flink) )
          {
            __fastfail(3u);
          }
          v62.Flink = v62.Flink->Flink;
          v18->Blink = &v62;
          p_Blink = (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink;
          v20 = ndisMDoDirectOidRequest(
                  (struct _NDIS_MINIPORT_BLOCK *)a1,
                  (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink,
                  1);
          if ( v20 != 259 )
          {
            ndisMOidRequestCompleteInternal((struct _NDIS_MINIPORT_BLOCK *)a1, p_Blink, v20, 0LL);
          }
        }
      }
      return;
    }
    v21 = 0;
    v22 = 0LL;
    v23 = 0LL;
    if ( !*(_DWORD *)ndisNblTrackerMode )
    {
      goto LABEL_35;
    }
    v24 = ndisNblTrackerEpoch;
    v25 = 0;
    v26 = *(_QWORD *)&a1[2].NicSwitchCurrentCapabilities.MaxNumRssCapableNonDefaultPFVPorts;
    v27 = 0LL;
    v55 = ndisNblTrackerEpoch;
    v28 = 0LL;
    v59 = 0LL;
    v57 = 0LL;
    v64 = 0;
    v63 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v13, 0LL, 0x92u, v26, 0);
      v24 = v55;
      LOBYTE(v23) = 0;
      v25 = 0;
      v28 = 0LL;
    }
    v29 = v26 & 0xFFFFFFFFFFFFFFFDuLL;
    v30 = v26 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v26 & 1) != 0 )
    {
      v30 = (2 * v24) ^ (v26 ^ (2 * v24)) & 0xFFFFFFFFFFFFFFFDuLL;
      v29 = *(_QWORD *)((v26 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    p_Next = (struct _NET_BUFFER_LIST **)v13;
    v32 = (struct _NET_BUFFER_LIST *)v13;
    v58 = (struct _NET_BUFFER_LIST *)v13;
    v56 = (struct _NET_BUFFER_LIST *)v13;
LABEL_28:
    if ( !v32 )
    {
      v33 = v27 - v28;
      if ( (v30 & 1) == 0 || !v33 )
      {
        goto LABEL_34;
      }
      if ( (_BYTE)v23 || v25 )
      {
        v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !(_BYTE)v23 )
        {
          goto LABEL_42;
        }
      }
      else
      {
        if ( KeGetCurrentIrql() != 2 )
        {
          v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_42:
          _InterlockedAdd64((volatile signed __int64 *)(v34 + 8), v33);
LABEL_34:
          v14 = v61;
          v22 = 0LL;
          v21 = 0;
          v23 = 0LL;
LABEL_35:
          while ( 2 )
          {
            v36 = *(_DWORD *)(v13 + 112);
            if ( v22 )
            {
              if ( v36 != v21 )
              {
                *v23 = 0LL;
                ndisMSendNBLToMiniportInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v22, v21, 0, 1u);
                goto LABEL_36;
              }
            }
            else
            {
LABEL_36:
              v22 = (struct _NET_BUFFER_LIST *)v13;
              v21 = v36;
            }
            v23 = (_QWORD *)v13;
            v13 = *(_QWORD *)v13;
            if ( !v13 )
            {
              ndisMSendNBLToMiniportInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v22, v21, 0, 1u);
              goto LABEL_10;
            }
            continue;
          }
        }
        v34 = 16 * ((v30 >> 1) & 1) + (v30 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      }
      v35 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(v35 + *(_QWORD *)v34) += v33;
      goto LABEL_34;
    }
    v37 = (ULONG_PTR)v32->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v32 || v32->NetBufferListInfo[27] != (void *)v37 )
      {
        LOBYTE(v23) = v64;
        v40 = v59 - v27;
        v25 = v63;
        v60 = v59 - v27;
        if ( (v37 & 1) == 0 || !v40 )
        {
          goto LABEL_60;
        }
        if ( v64 || v63 )
        {
          v41 = 16 * ((v37 >> 1) & 1) + (v37 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v64 )
          {
            goto LABEL_70;
          }
          goto LABEL_58;
        }
        v63 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v32 = v56;
        v28 = v57;
        v40 = v60;
        if ( CurrentIrql == 2 )
        {
          LOBYTE(v23) = 1;
          v41 = 16 * ((v37 >> 1) & 1) + (v37 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          v64 = 1;
          v25 = 1;
LABEL_58:
          v42 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v42 + *(_QWORD *)v41) += v40;
          goto LABEL_59;
        }
        v25 = 1;
        LOBYTE(v23) = 0;
        v64 = 0;
        v41 = 16 * ((v37 >> 1) & 1) + (v37 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_70:
        _InterlockedAdd64((volatile signed __int64 *)(v41 + 8), v40);
LABEL_59:
        p_Next = &v58->Next;
LABEL_60:
        v59 = v27;
        goto LABEL_28;
      }
      if ( g_featureNdisDetectCircularNblChain && p_Next )
      {
        Alignment = *p_Next;
        v58 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v58 = Alignment;
        }
        if ( v32 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v37, (ULONG_PTR)v32);
        }
      }
      if ( v37 )
      {
        if ( (v37 & 4) != 0 )
        {
          goto LABEL_87;
        }
      }
      else if ( !v32->SourceHandle )
      {
        v52 = ndisSourceHandleFromOwner(0LL);
        v32->SourceHandle = (void *)v52;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v32);
      v32 = v56;
      if ( !CanNblBeTracked )
      {
        v28 = v57;
LABEL_87:
        v39 = v30 | 4;
        goto LABEL_53;
      }
      if ( v56->SourceHandle != (void *)v29 || v56->ParentNetBufferList )
      {
        v28 = v57;
        ++v27;
        v39 = v30;
      }
      else
      {
        v39 = 24LL;
        v28 = ++v57;
        ++v27;
      }
LABEL_53:
      v32->NetBufferListInfo[27] = (void *)v39;
      v32 = (struct _NET_BUFFER_LIST *)v32->Link.Alignment;
      p_Next = &v58->Next;
      v56 = v32;
    }
  }
  if ( v6 != 259 )
  {
    goto LABEL_5;
  }
  p_Type = (KSPIN_LOCK *)&a1[3].PendingOidRequest->Header.Type;
  v44 = KeAcquireSpinLockRaiseToDpc(p_Type);
  v45 = p_Type[68];
  if ( v45 )
  {
    *(_DWORD *)(v45 + 128) |= 0x20000u;
  }
  KeReleaseSpinLock(p_Type, v44);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
    WPP_RECORDER_SF_sq(WPP_GLOBAL_Control->AutoLogContext, v48, v49, v50, MessageGuid, ProcessImageFileName);
  }
}
