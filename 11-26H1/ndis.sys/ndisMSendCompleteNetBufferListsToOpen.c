/*
 * XREFs of ?ndisMSendCompleteNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KPEAUNDIS_PCW_CONTEXT@@@Z
 * Callers:
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendCompleteNetBufferListsToOpen(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        struct NDIS_PCW_CONTEXT *a4)
{
  struct _NET_BUFFER_LIST *i; // rax
  unsigned int *v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned int *v11; // rsi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 NblTracker; // rcx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  char v17; // r10
  __int64 v18; // rsi
  __int64 v19; // r9
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rdi
  struct _NET_BUFFER_LIST *v22; // rax
  struct _NET_BUFFER_LIST *v23; // rdx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // rsi
  char CanNblBeTracked; // al
  __int64 v29; // rax
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // rsi
  __int64 v32; // rcx
  KIRQL CurrentIrql; // al
  __int64 v34; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  char v36; // [rsp+30h] [rbp-58h]
  char v37; // [rsp+34h] [rbp-54h]
  unsigned int v38; // [rsp+38h] [rbp-50h]
  struct _NET_BUFFER_LIST *v39; // [rsp+38h] [rbp-50h]
  __int64 v40; // [rsp+40h] [rbp-48h]
  __int64 v41; // [rsp+48h] [rbp-40h]
  unsigned __int64 v42; // [rsp+50h] [rbp-38h]
  struct _NET_BUFFER_LIST *v43; // [rsp+50h] [rbp-38h]
  __int64 v44; // [rsp+58h] [rbp-30h]
  unsigned __int64 v45; // [rsp+58h] [rbp-30h]

  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_2;
  }
  NblTracker = (unsigned __int64)a1->NblTracker;
  v15 = a3 & 1;
  v16 = ndisNblTrackerEpoch;
  v17 = 0;
  v37 = v15;
  v18 = 0LL;
  v42 = NblTracker;
  v19 = 0LL;
  v38 = ndisNblTrackerEpoch;
  v41 = 0LL;
  v44 = 0LL;
  v40 = 0LL;
  v36 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a2, 0LL, 0x95u, NblTracker, v15);
    LOBYTE(v15) = v37;
    v19 = 0LL;
    NblTracker = v42;
    v17 = 0;
    v16 = v38;
  }
  v20 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  v21 = NblTracker & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (NblTracker & 1) != 0 )
  {
    v21 = (2LL * v16) ^ (NblTracker ^ (2LL * v16)) & 0xFFFFFFFFFFFFFFFDuLL;
    v20 = *(_QWORD *)((NblTracker & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v22 = a2;
  v23 = a2;
  v43 = a2;
  v39 = a2;
LABEL_23:
  if ( v23 )
  {
    v27 = (ULONG_PTR)v23->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v23 || v23->NetBufferListInfo[27] != (void *)v27 )
      {
        v30 = v44 - v41;
        LOBYTE(v15) = v37;
        v17 = v36;
        v45 = v44 - v41;
        if ( (v27 & 1) == 0 || !v30 )
        {
          goto LABEL_50;
        }
        if ( v37 || v36 )
        {
          v31 = 16 * ((v27 >> 1) & 1) + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v37 )
          {
            goto LABEL_56;
          }
          goto LABEL_48;
        }
        v36 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v23 = v39;
        v19 = v40;
        v17 = 1;
        v30 = v45;
        if ( CurrentIrql == 2 )
        {
          LOBYTE(v15) = 1;
          v31 = 16 * ((v27 >> 1) & 1) + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          v37 = 1;
LABEL_48:
          v32 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v32 + *(_QWORD *)v31) += v30;
          goto LABEL_49;
        }
        LOBYTE(v15) = 0;
        v31 = 16 * ((v27 >> 1) & 1) + (v27 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        v37 = 0;
LABEL_56:
        _InterlockedAdd64((volatile signed __int64 *)(v31 + 8), v30);
LABEL_49:
        v22 = v43;
LABEL_50:
        v18 = v41;
        v44 = v41;
        goto LABEL_23;
      }
      if ( g_featureNdisDetectCircularNblChain && v22 )
      {
        Alignment = (struct _NET_BUFFER_LIST *)v22->Link.Alignment;
        v43 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v43 = Alignment;
        }
        if ( v23 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v27, (ULONG_PTR)v23);
        }
      }
      if ( v27 )
      {
        if ( (v27 & 4) != 0 )
        {
          goto LABEL_64;
        }
      }
      else if ( !v23->SourceHandle )
      {
        v34 = ndisSourceHandleFromOwner(0LL);
        v23->SourceHandle = (void *)v34;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v23);
      v23 = v39;
      if ( !CanNblBeTracked )
      {
        v19 = v40;
LABEL_64:
        v29 = v21 | 4;
        goto LABEL_43;
      }
      if ( v39->SourceHandle != (void *)v20 || v39->ParentNetBufferList )
      {
        ++v41;
        v29 = v21;
        v19 = v40;
      }
      else
      {
        v29 = 24LL;
        v19 = v40 + 1;
        ++v41;
        ++v40;
      }
LABEL_43:
      v23->NetBufferListInfo[27] = (void *)v29;
      v23 = (struct _NET_BUFFER_LIST *)v23->Link.Alignment;
      v22 = v43;
      v39 = v23;
    }
  }
  v24 = v18 - v19;
  if ( (v21 & 1) == 0 || !v24 )
  {
    goto LABEL_2;
  }
  if ( (_BYTE)v15 || v17 )
  {
    v25 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !(_BYTE)v15 )
    {
      goto LABEL_32;
    }
    goto LABEL_28;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v25 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_28:
    v26 = KeGetPcr()->Prcb.Number << 12;
    *(_QWORD *)(v26 + *(_QWORD *)v25) += v24;
    goto LABEL_2;
  }
  v25 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_32:
  _InterlockedAdd64((volatile signed __int64 *)(v25 + 8), v24);
LABEL_2:
  if ( byte_1401257C0 )
  {
    for ( i = a2; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
    {
      i->NetBufferListInfo[13] = 0LL;
    }
  }
  v9 = (unsigned int *)((char *)a4 + 16);
  if ( (*((_DWORD *)a4 + 2) & 0x80u) != 0 )
  {
    if ( *v9 == -1 )
    {
      *v9 = KeGetPcr()->Prcb.Number;
    }
    v10 = *(unsigned int *)ndisPcwOffsetToPerCpuData + (unsigned __int64)(ndisPcwPerCpuDataStride * *v9);
    ++*(_QWORD *)(v10 + *(_QWORD *)a4 + 56);
  }
  v11 = (unsigned int *)((char *)a4 + 16);
  if ( (*((_DWORD *)a4 + 3) & 0x200) != 0 )
  {
    if ( *v9 == -1 )
    {
      v11 = (unsigned int *)((char *)a4 + 16);
      *v9 = KeGetPcr()->Prcb.Number;
    }
    *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData
              + (unsigned __int64)(ndisPcwPerCpuDataStride * *v9)
              + *(_QWORD *)a4
              + 376) = __rdtsc();
  }
  a1->ProtSendNetBufferListsComplete(a1->SendCompleteNetBufferListsContext, a2, a3);
  if ( (*((_DWORD *)a4 + 3) & 0x200) != 0 )
  {
    if ( *v9 == -1 )
    {
      *v9 = KeGetPcr()->Prcb.Number;
      v9 = v11;
    }
    v12 = *(_QWORD *)a4 + *(unsigned int *)ndisPcwOffsetToPerCpuData + (unsigned __int64)(ndisPcwPerCpuDataStride * *v9);
    v13 = __rdtsc();
    *(_QWORD *)(v12 + 176) += (((unsigned __int64)HIDWORD(v13) << 32) | (unsigned int)v13) - *(_QWORD *)(v12 + 376);
    *(_QWORD *)(v12 + 376) = 0LL;
  }
}
