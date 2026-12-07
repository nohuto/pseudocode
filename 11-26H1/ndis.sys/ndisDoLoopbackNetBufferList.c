/*
 * XREFs of ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     memmove
 *     memset
 *     ndisAllocateNetBufferListInternal
 *     NdisFreeNetBufferList
 */

void __fastcall ndisDoLoopbackNetBufferList(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER *a2,
        struct _NET_BUFFER_LIST *a3,
        unsigned int a4,
        char a5)
{
  SIZE_T DataLength; // r12
  struct _NET_BUFFER *v6; // rdi
  SIZE_T v7; // rbx
  struct _MDL *Pool2; // rax
  struct _MDL *v9; // r14
  unsigned __int64 v10; // r8
  NDIS_HANDLE v11; // r15
  PSLIST_ENTRY NetBufferListInternal; // rax
  struct _NET_BUFFER_LIST *v13; // rsi
  PSLIST_ENTRY v14; // rdi
  unsigned int v15; // ecx
  struct _MDL *v16; // rax
  ULONG ByteCount; // edx
  __int64 v18; // rcx
  char *v19; // r13
  _NET_BUFFER_LIST *v20; // rcx
  _MDL *CurrentMdl; // r15
  char *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rdi
  ULONG v26; // r12d
  struct _MDL *Next; // r15
  char *i; // r13
  unsigned int Flags; // ecx
  int v30; // ecx
  __int64 v31; // r13
  __int64 v32; // r12
  struct _NET_BUFFER_LIST *v33; // rax
  struct _NET_BUFFER_LIST *v34; // r15
  __int64 v35; // r13
  __int64 v36; // r12
  struct _NET_BUFFER_LIST *v37; // rax
  struct _NET_BUFFER_LIST *v38; // r15
  PVOID v39; // rax
  ULONG v40; // ecx
  __int64 v41; // rdi
  ULONG_PTR v42; // rdi
  __int64 v43; // rax
  ULONG_PTR v44; // rdi
  __int64 v45; // rax
  unsigned __int64 v46; // r12
  unsigned __int64 v47; // r8
  __int64 v48; // rcx
  unsigned __int64 v49; // r12
  unsigned __int64 v50; // r8
  __int64 v51; // rcx
  struct _NET_BUFFER_LIST *Alignment; // rax
  struct _NET_BUFFER_LIST *v53; // rax
  char v54; // [rsp+40h] [rbp-48h]
  char v55; // [rsp+40h] [rbp-48h]
  struct _NET_BUFFER_LIST *v56; // [rsp+48h] [rbp-40h] BYREF
  char v59; // [rsp+98h] [rbp+10h]
  char v60; // [rsp+98h] [rbp+10h]

  DataLength = a2->DataLength;
  v6 = a2;
  v7 = (MmSizeOfMdl((PVOID)0xFFF, DataLength) + 7) & 0xFFFFFFF8;
  if ( (DataLength + v7) >> 32 )
  {
    return;
  }
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(DataLength + v7), 'plDN');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return;
  }
  v10 = (unsigned __int64)Pool2 + v7;
  if ( (struct _MDL *)((char *)Pool2 + v7) < Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return;
  }
  Pool2->ByteCount = DataLength;
  Pool2->Next = 0LL;
  Pool2->Size = 8 * (((DataLength + (v10 & 0xFFF) + 4095) >> 12) + 6);
  Pool2->MdlFlags = 0;
  Pool2->StartVa = (PVOID)(v10 & 0xFFFFFFFFFFFFF000uLL);
  Pool2->ByteOffset = v10 & 0xFFF;
  MmBuildMdlForNonPagedPool(Pool2);
  v11 = ndisNetBufferListPool;
  LODWORD(v56) = 0;
  if ( !ndisNetBufferListPool )
  {
    DbgPrint("NdisAllocateNetBufferAndNetBufferList: Pool is NULL\n");
    goto LABEL_115;
  }
  if ( (*((_DWORD *)ndisNetBufferListPool + 11) & 5) != 1 )
  {
    DbgPrint("NdisAllocateNetBufferAndNetBufferList: Pool %p wrong pool type.\n", ndisNetBufferListPool);
LABEL_115:
    if ( (v9->MdlFlags & 0x20) != 0 )
    {
      MmUnmapLockedPages(v9->MappedSystemVa, v9);
    }
    ExFreePoolWithTag(v9, 0);
    return;
  }
  NetBufferListInternal = ndisAllocateNetBufferListInternal((__int64)ndisNetBufferListPool, 0, 0, (int *)&v56);
  v13 = (struct _NET_BUFFER_LIST *)NetBufferListInternal;
  if ( NetBufferListInternal )
  {
    v14 = NetBufferListInternal + 24;
    memset(&NetBufferListInternal[24], 0, 0xB0uLL);
    v15 = 0;
    v14[2].Next = (_SLIST_ENTRY *)v9;
    v16 = v9;
    *((_DWORD *)&v14[1].Next + 2) = DataLength;
    *((_QWORD *)&v14[3].Next + 1) = v11;
    do
    {
      ByteCount = v16->ByteCount;
      if ( v15 < ByteCount )
      {
        break;
      }
      v16 = v16->Next;
      v15 -= ByteCount;
    }
    while ( v16 );
    *((_QWORD *)&v14->Next + 1) = v16;
    LODWORD(v14[1].Next) = v15;
    v13->Link.Region = (unsigned __int64)v14;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v13, 0LL, 3u, 0LL, 0);
    }
    v6 = a2;
  }
  if ( !v13 )
  {
    goto LABEL_115;
  }
  v18 = *(_QWORD *)(v13->Link.Region + 32);
  if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
  {
    v19 = *(char **)(v18 + 24);
  }
  else
  {
    v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v20 = v13;
  if ( !v19
    || ((CurrentMdl = v6->CurrentMdl, (CurrentMdl->MdlFlags & 5) == 0)
      ? (MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u))
      : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
        v20 = v13,
        !MappedSystemVa) )
  {
    NdisFreeNetBufferList(v20);
    goto LABEL_115;
  }
  CurrentMdlOffset = v6->CurrentMdlOffset;
  v24 = DataLength;
  if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset <= (unsigned int)DataLength )
  {
    v24 = CurrentMdl->ByteCount - CurrentMdlOffset;
  }
  v25 = v24;
  v26 = DataLength - v24;
  memmove(v19, &MappedSystemVa[CurrentMdlOffset], v24);
  Next = CurrentMdl->Next;
  for ( i = &v19[v25]; Next; i += v41 )
  {
    if ( !v26 )
    {
      break;
    }
    v39 = (Next->MdlFlags & 5) != 0
        ? Next->MappedSystemVa
        : MmMapLockedPagesSpecifyCache(Next, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( !v39 )
    {
      break;
    }
    v40 = v26;
    if ( v26 >= Next->ByteCount )
    {
      v40 = Next->ByteCount;
    }
    v41 = v40;
    v26 -= v40;
    memmove(i, v39, v40);
    Next = Next->Next;
  }
  Flags = v13->Flags;
  v13->NblFlags |= 0x8000u;
  v30 = Flags | 0x80;
  v13->Flags = v30;
  v13->SourceHandle = a3->SourceHandle;
  v13->NetBufferListInfo[5] = a3->SourceHandle;
  if ( (a5 & 2) != 0 )
  {
    v13->Flags = v30 | 0x200;
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    v31 = 0LL;
    v59 = 0;
    v32 = 0LL;
    v54 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v13, 0xA8uLL, 0x9Bu, 0LL, 0);
    }
    v33 = v13;
    v34 = v13;
    v56 = v13;
    while ( v34 )
    {
      v42 = (ULONG_PTR)v34->NetBufferListInfo[27];
      while ( v34 && v34->NetBufferListInfo[27] == (void *)v42 )
      {
        if ( g_featureNdisDetectCircularNblChain && v33 )
        {
          Alignment = (struct _NET_BUFFER_LIST *)v33->Link.Alignment;
          v56 = Alignment;
          if ( Alignment )
          {
            Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
            v56 = Alignment;
          }
          if ( v34 == Alignment )
          {
            ndisBugCheckEx(0x32uLL, 5uLL, v42, (ULONG_PTR)v34);
          }
        }
        if ( v42 )
        {
          if ( (v42 & 4) == 0 )
          {
            goto LABEL_53;
          }
LABEL_99:
          v43 = 4LL;
LABEL_56:
          v34->NetBufferListInfo[27] = (void *)v43;
          v34 = (struct _NET_BUFFER_LIST *)v34->Link.Alignment;
          v33 = v56;
        }
        else
        {
          if ( !v34->SourceHandle )
          {
            v34->SourceHandle = (void *)ndisSourceHandleFromOwner(168LL);
          }
LABEL_53:
          if ( !ndisNblTrackerCanNblBeTracked(v34) )
          {
            goto LABEL_99;
          }
          if ( v34->SourceHandle || v34->ParentNetBufferList )
          {
            ++v31;
            v43 = 0LL;
            goto LABEL_56;
          }
          ++v31;
          v34->NetBufferListInfo[27] = (void *)24;
          v34 = (struct _NET_BUFFER_LIST *)v34->Link.Alignment;
          v33 = v56;
        }
      }
      v46 = v32 - v31;
      if ( (v42 & 1) == 0 || !v46 )
      {
        goto LABEL_73;
      }
      if ( v59 || v54 )
      {
        v47 = 16 * ((v42 >> 1) & 1) + (v42 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !v59 )
        {
          goto LABEL_88;
        }
        goto LABEL_71;
      }
      v54 = 1;
      if ( KeGetCurrentIrql() == 2 )
      {
        v59 = 1;
        v47 = 16 * ((v42 >> 1) & 1) + (v42 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_71:
        v48 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(v48 + *(_QWORD *)v47) += v46;
        goto LABEL_72;
      }
      v59 = 0;
      v47 = 16 * ((v42 >> 1) & 1) + (v42 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_88:
      _InterlockedAdd64((volatile signed __int64 *)(v47 + 8), v46);
LABEL_72:
      v33 = v56;
LABEL_73:
      v32 = v31;
    }
  }
  ndisInvokeNextReceiveHandler(
    v13,
    a4,
    1LL,
    2,
    (struct _NDIS_FILTER_BLOCK *)a1->Next.IndicateNetBufferListsObject,
    a1->Next.IndicateNetBufferListsContext,
    (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))a1->Next.IndicateNetBufferListsHandler);
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    v35 = 0LL;
    v60 = 0;
    v36 = 0LL;
    v55 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v13, 0LL, 0x9Cu, 0xA8uLL, 0);
    }
    v37 = v13;
    v38 = v13;
    v56 = v13;
    while ( v38 )
    {
      v44 = (ULONG_PTR)v38->NetBufferListInfo[27];
      while ( v38 && v38->NetBufferListInfo[27] == (void *)v44 )
      {
        if ( g_featureNdisDetectCircularNblChain && v37 )
        {
          v53 = (struct _NET_BUFFER_LIST *)v37->Link.Alignment;
          v56 = v53;
          if ( v53 )
          {
            v53 = (struct _NET_BUFFER_LIST *)v53->Link.Alignment;
            v56 = v53;
          }
          if ( v38 == v53 )
          {
            ndisBugCheckEx(0x32uLL, 5uLL, v44, (ULONG_PTR)v38);
          }
        }
        if ( v44 )
        {
          if ( (v44 & 4) == 0 )
          {
            goto LABEL_63;
          }
LABEL_100:
          v45 = 172LL;
LABEL_66:
          v38->NetBufferListInfo[27] = (void *)v45;
          v38 = (struct _NET_BUFFER_LIST *)v38->Link.Alignment;
          v37 = v56;
        }
        else
        {
          if ( !v38->SourceHandle )
          {
            v38->SourceHandle = (void *)ndisSourceHandleFromOwner(0LL);
          }
LABEL_63:
          if ( !ndisNblTrackerCanNblBeTracked(v38) )
          {
            goto LABEL_100;
          }
          if ( v38->SourceHandle != (void *)168 || v38->ParentNetBufferList )
          {
            ++v35;
            v45 = 168LL;
            goto LABEL_66;
          }
          ++v35;
          v38->NetBufferListInfo[27] = (void *)24;
          v38 = (struct _NET_BUFFER_LIST *)v38->Link.Alignment;
          v37 = v56;
        }
      }
      v49 = v36 - v35;
      if ( (v44 & 1) == 0 || !v49 )
      {
        goto LABEL_80;
      }
      if ( v60 || v55 )
      {
        v50 = 16 * ((v44 >> 1) & 1) + (v44 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !v60 )
        {
          goto LABEL_92;
        }
        goto LABEL_78;
      }
      v55 = 1;
      if ( KeGetCurrentIrql() == 2 )
      {
        v60 = 1;
        v50 = 16 * ((v44 >> 1) & 1) + (v44 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_78:
        v51 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(v51 + *(_QWORD *)v50) += v49;
        goto LABEL_79;
      }
      v60 = 0;
      v50 = 16 * ((v44 >> 1) & 1) + (v44 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_92:
      _InterlockedAdd64((volatile signed __int64 *)(v50 + 8), v49);
LABEL_79:
      v37 = v56;
LABEL_80:
      v36 = v35;
    }
  }
  if ( (v9->MdlFlags & 0x20) != 0 )
  {
    MmUnmapLockedPages(v9->MappedSystemVa, v9);
  }
  ExFreePoolWithTag(v9, 0);
  NdisFreeNetBufferList(v13);
}
