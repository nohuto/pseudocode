/*
 * XREFs of ?ndisPendWorkOnSetBusyAsyncLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@PEAXKPEAPEAU_NET_BUFFER_LIST@@PEAU_LIST_ENTRY@@PEAE@Z
 * Callers:
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?NdisClassifyNblChain2@@YAXPEAU_NET_BUFFER_LIST@@P6A_KPEAX0@Z1PEAUNBL_QUEUE_t@@3@Z
 *     ?ndisDequeueDirectOidsByRequestId@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAXPEAU_LIST_ENTRY@@@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisQueueReceiveNblsOnMiniport@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 */

void __fastcall ndisPendWorkOnSetBusyAsyncLocked(
        __int64 a1,
        unsigned __int64 (*a2)(void *, struct _NET_BUFFER_LIST *),
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        struct _LIST_ENTRY *a6,
        _BYTE *a7)
{
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned int v12; // ecx
  __int64 v13; // rbp
  __int64 v14; // r9
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rdi
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *v18; // rdx
  __int64 v19; // rbp
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  ULONG_PTR v23; // rsi
  char CanNblBeTracked; // al
  __int64 v25; // rax
  __int64 v26; // r11
  _QWORD *v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  __int64 v34; // r13
  struct _NET_BUFFER_LIST *v35; // rcx
  __int64 v36; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v37; // [rsp+38h] [rbp-50h]
  _QWORD v38[2]; // [rsp+40h] [rbp-48h] BYREF
  struct _NET_BUFFER_LIST *v39; // [rsp+A0h] [rbp+18h]
  unsigned int v40; // [rsp+A8h] [rbp+20h]
  unsigned int v41; // [rsp+B8h] [rbp+30h]
  struct _LIST_ENTRY *v42; // [rsp+B8h] [rbp+30h]
  __int64 v43; // [rsp+C0h] [rbp+38h]

  v40 = a4;
  *a5 = 0LL;
  *a7 = 0;
  a6->Blink = a6;
  a6->Flink = a6;
  if ( (_DWORD)a2 != 49 )
  {
    if ( (_DWORD)a2 == 51 )
    {
      ndisDequeueDirectOidsByRequestId((struct _NDIS_SELECTIVE_SUSPEND *)a1, (_LIST_ENTRY *)a3, a6);
      return;
    }
    if ( (_DWORD)a2 != 53 )
    {
      if ( (_DWORD)a2 == 54 )
      {
        ndisQueueReceiveNblsOnMiniport((struct _NDIS_SELECTIVE_SUSPEND *)a1, (struct _NET_BUFFER_LIST *)a3);
        return;
      }
      if ( (_DWORD)a2 != 52 )
      {
        if ( (_DWORD)a2 == 50 )
        {
          v31 = a1 + 584;
          v32 = (_QWORD *)(a3 + 72);
          v33 = *(_QWORD **)(v31 + 8);
          if ( *v33 != v31 )
          {
            __fastfail(3u);
          }
          *v32 = v31;
          *(_QWORD *)(a3 + 80) = v33;
          *v33 = v32;
          *(_QWORD *)(v31 + 8) = v32;
          *(_DWORD *)(a1 + 632) = *(_DWORD *)(a3 + 32);
        }
        goto LABEL_20;
      }
      v10 = 0LL;
      if ( !*(_DWORD *)ndisNblTrackerMode )
      {
LABEL_17:
        v22 = (_QWORD *)a3;
        if ( a3 )
        {
          do
          {
            v22[14] = a4;
            v10 = v22;
            v22 = (_QWORD *)*v22;
          }
          while ( v22 );
        }
        **(_QWORD **)(a1 + 552) = a3;
        *(_QWORD *)(a1 + 552) = v10;
        *(_DWORD *)(a1 + 632) = 0;
LABEL_20:
        *a7 = 1;
        return;
      }
      v11 = *(_QWORD *)(a1 + 608);
      v12 = ndisNblTrackerEpoch;
      v41 = ndisNblTrackerEpoch;
      v13 = 0LL;
      v36 = 0LL;
      v14 = 0LL;
      v43 = 0LL;
      if ( *(int *)ndisNblTrackerMode >= 3 )
      {
        ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)a3, 0LL, 1u, v11, 1u);
        v12 = v41;
        v14 = 0LL;
      }
      v15 = v11 & 0xFFFFFFFFFFFFFFFDuLL;
      v16 = v11 & 0xFFFFFFFFFFFFFFFDuLL;
      if ( (v11 & 1) != 0 )
      {
        v16 = (2LL * v12) ^ (v11 ^ (2LL * v12)) & 0xFFFFFFFFFFFFFFFDuLL;
        v15 = *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
      }
      p_Next = (struct _NET_BUFFER_LIST **)a3;
      v18 = (struct _NET_BUFFER_LIST *)a3;
      v39 = (struct _NET_BUFFER_LIST *)a3;
      v42 = (struct _LIST_ENTRY *)a3;
LABEL_12:
      if ( !v18 )
      {
        v19 = v13 - v14;
        if ( (v16 & 1) != 0 && v19 )
        {
          v20 = (_QWORD *)(16 * ((v16 >> 1) & 1) + (v16 & 0xFFFFFFFFFFFFFFF8uLL) + 40);
          v21 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v21 + *v20) += v19;
        }
        a4 = v40;
        v10 = 0LL;
        goto LABEL_17;
      }
      v23 = (ULONG_PTR)v18->NetBufferListInfo[27];
      while ( 1 )
      {
        if ( !v18 || v18->NetBufferListInfo[27] != (void *)v23 )
        {
          v26 = v36 - v13;
          v36 -= v13;
          if ( (v23 & 1) != 0 && v26 )
          {
            v27 = (_QWORD *)(16 * ((v23 >> 1) & 1) + (v23 & 0xFFFFFFFFFFFFFFF8uLL) + 40);
            v28 = KeGetPcr()->Prcb.Number << 12;
            *(_QWORD *)(v28 + *v27) += v26;
            p_Next = &v39->Next;
          }
          v36 = v13;
          goto LABEL_12;
        }
        if ( g_featureNdisDetectCircularNblChain && p_Next )
        {
          Alignment = *p_Next;
          v39 = Alignment;
          if ( Alignment )
          {
            Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
            v39 = Alignment;
          }
          if ( v18 == Alignment )
          {
            ndisBugCheckEx(0x32uLL, 5uLL, v23, (ULONG_PTR)v18);
          }
        }
        if ( v23 )
        {
          if ( (v23 & 4) != 0 )
          {
            goto LABEL_44;
          }
        }
        else if ( !v18->SourceHandle )
        {
          v29 = ndisSourceHandleFromOwner(0LL);
          v18->SourceHandle = (void *)v29;
        }
        CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v18);
        v18 = (struct _NET_BUFFER_LIST *)v42;
        if ( !CanNblBeTracked )
        {
          v14 = v43;
LABEL_44:
          v25 = v16 | 4;
          goto LABEL_31;
        }
        if ( v42[7].Blink != (_LIST_ENTRY *)v15 || v42[1].Blink )
        {
          v14 = v43;
          ++v13;
          v25 = v16;
        }
        else
        {
          v25 = 24LL;
          v14 = ++v43;
          ++v13;
        }
LABEL_31:
        v18->NetBufferListInfo[27] = (void *)v25;
        v18 = (struct _NET_BUFFER_LIST *)v18->Link.Alignment;
        p_Next = &v39->Next;
        v42 = (struct _LIST_ENTRY *)v18;
      }
    }
    v34 = a1 + 544;
    v35 = *(struct _NET_BUFFER_LIST **)v34;
    if ( *(_QWORD *)v34 )
    {
      v36 = 0LL;
      v37 = &v36;
      v38[0] = 0LL;
      v38[1] = v38;
      NdisClassifyNblChain2(v35, a2, (void *)a3, (struct NBL_QUEUE_t *)&v36, (struct NBL_QUEUE_t *)v38);
      if ( *(_QWORD *)v34 != v36 )
      {
        if ( v36 )
        {
          *(_QWORD *)v34 = v36;
          *(_QWORD *)(v34 + 8) = v37;
        }
        else
        {
          *(_QWORD *)v34 = 0LL;
          *(_QWORD *)(v34 + 8) = v34;
        }
      }
      *a5 = v38[0];
    }
  }
}
