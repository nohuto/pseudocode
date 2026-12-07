/*
 * XREFs of ?ndisReplaySendNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 * Callers:
 *     ?ndisSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 */

void __fastcall ndisReplaySendNbls(struct _NDIS_MINIPORT_BLOCK *a1, struct _NET_BUFFER_LIST *a2, unsigned __int8 a3)
{
  struct _NDIS_MINIPORT_BLOCK *v3; // rdi
  struct _NET_BUFFER_LIST *v4; // rcx
  unsigned int v5; // r14d
  struct _NET_BUFFER_LIST *v6; // rbp
  unsigned __int8 v7; // r15
  unsigned int v9; // edx
  unsigned __int64 NblTracker; // rdi
  char v11; // r9
  __int64 v12; // r15
  char v13; // r12
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rbx
  struct _NET_BUFFER_LIST *v16; // rax
  struct _NET_BUFFER_LIST *v17; // rdx
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int Scratch; // ebx
  struct _NET_BUFFER_LIST *v22; // rax
  ULONG_PTR v23; // rdi
  char CanNblBeTracked; // al
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r10
  __int64 v28; // rcx
  KIRQL CurrentIrql; // al
  __int64 v30; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  unsigned int v32; // [rsp+30h] [rbp-58h]
  struct _NET_BUFFER_LIST *v33; // [rsp+30h] [rbp-58h]
  struct _NET_BUFFER_LIST *v34; // [rsp+38h] [rbp-50h]
  __int64 v35; // [rsp+40h] [rbp-48h]
  unsigned __int64 v36; // [rsp+40h] [rbp-48h]
  struct _NET_BUFFER_LIST *v37; // [rsp+48h] [rbp-40h]
  char v40; // [rsp+A8h] [rbp+20h]

  v3 = a1;
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = a3;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_14;
  }
  v9 = ndisNblTrackerEpoch;
  NblTracker = (unsigned __int64)v3->NblTracker;
  v11 = 0;
  v12 = 0LL;
  v32 = ndisNblTrackerEpoch;
  v13 = 0;
  v35 = 0LL;
  v37 = 0LL;
  v40 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a2, 0LL, 0x92u, NblTracker, 0);
    v9 = v32;
    v4 = 0LL;
    v11 = 0;
  }
  v14 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  v15 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (NblTracker & 1) != 0 )
  {
    v15 = (2LL * v9) ^ (NblTracker ^ (2LL * v9)) & 0xFFFFFFFFFFFFFFFDuLL;
    v14 = *(_QWORD *)((NblTracker & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v16 = a2;
  v17 = a2;
  v34 = a2;
  v33 = a2;
LABEL_7:
  if ( v17 )
  {
    v23 = (ULONG_PTR)v17->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v17 || v17->NetBufferListInfo[27] != (void *)v23 )
      {
        v11 = v40;
        v26 = v35 - v12;
        v36 = v35 - v12;
        if ( (v23 & 1) == 0 || !v26 )
        {
          goto LABEL_41;
        }
        if ( v13 || v40 )
        {
          v27 = 16 * ((v23 >> 1) & 1) + (v23 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v13 )
          {
            goto LABEL_47;
          }
          goto LABEL_39;
        }
        v40 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v17 = v33;
        v26 = v36;
        if ( CurrentIrql == 2 )
        {
          v13 = 1;
          v11 = 1;
          v27 = 16 * ((v23 >> 1) & 1) + (v23 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_39:
          v28 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v28 + *(_QWORD *)v27) += v26;
          goto LABEL_40;
        }
        v11 = 1;
        v13 = 0;
        v27 = 16 * ((v23 >> 1) & 1) + (v23 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_47:
        _InterlockedAdd64((volatile signed __int64 *)(v27 + 8), v26);
LABEL_40:
        v16 = v34;
LABEL_41:
        v4 = v37;
        v35 = v12;
        goto LABEL_7;
      }
      if ( g_featureNdisDetectCircularNblChain && v16 )
      {
        Alignment = (struct _NET_BUFFER_LIST *)v16->Link.Alignment;
        v34 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v34 = Alignment;
        }
        if ( v17 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v23, (ULONG_PTR)v17);
        }
      }
      if ( v23 )
      {
        if ( (v23 & 4) != 0 )
        {
          goto LABEL_53;
        }
      }
      else if ( !v17->SourceHandle )
      {
        v30 = ndisSourceHandleFromOwner(0LL);
        v17->SourceHandle = (void *)v30;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v17);
      v17 = v33;
      if ( !CanNblBeTracked )
      {
LABEL_53:
        v25 = v15 | 4;
        goto LABEL_34;
      }
      if ( v33->SourceHandle != (void *)v14 || v33->ParentNetBufferList )
      {
        ++v12;
        v25 = v15;
      }
      else
      {
        v37 = (struct _NET_BUFFER_LIST *)((char *)v37 + 1);
        v25 = 24LL;
        ++v12;
      }
LABEL_34:
      v17->NetBufferListInfo[27] = (void *)v25;
      v17 = (struct _NET_BUFFER_LIST *)v17->Link.Alignment;
      v16 = v34;
      v33 = v17;
    }
  }
  v18 = v12 - (_QWORD)v4;
  if ( (v15 & 1) == 0 || !v18 )
  {
    goto LABEL_13;
  }
  if ( v13 || v11 )
  {
    v19 = 16 * ((v15 >> 1) & 1) + (v15 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v13 )
    {
      goto LABEL_23;
    }
    goto LABEL_12;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v19 = 16 * ((v15 >> 1) & 1) + (v15 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_12:
    v20 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v20 + *(_QWORD *)v19) += v18;
    goto LABEL_13;
  }
  v19 = 16 * ((v15 >> 1) & 1) + (v15 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_23:
  _InterlockedAdd64((volatile signed __int64 *)(v19 + 8), v18);
LABEL_13:
  v3 = a1;
  v4 = 0LL;
  v7 = a3;
LABEL_14:
  while ( a2 )
  {
    Scratch = (unsigned int)a2->Scratch;
    if ( v6 && Scratch != v5 )
    {
      v4->Link.Alignment = 0LL;
      ndisMSendNBLToMiniportInternal(v3, v6, v5, 0, v7);
      v6 = 0LL;
    }
    v22 = a2;
    v4 = a2;
    a2 = (struct _NET_BUFFER_LIST *)a2->Link.Alignment;
    if ( v6 )
    {
      v22 = v6;
      Scratch = v5;
    }
    v5 = Scratch;
    v6 = v22;
  }
  ndisMSendNBLToMiniportInternal(v3, v6, v5, 0, v7);
}
