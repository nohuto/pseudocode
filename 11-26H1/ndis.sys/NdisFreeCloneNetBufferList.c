/*
 * XREFs of NdisFreeCloneNetBufferList
 * Callers:
 *     NdisAllocateCloneNetBufferList
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBuffer
 *     ndisPplLazyInitializeLookaside
 */

void __stdcall NdisFreeCloneNetBufferList(PNET_BUFFER_LIST CloneNetBufferList, ULONG FreeCloneFlags)
{
  _BYTE *NdisPoolHandle; // r12
  void **p_NdisPoolHandle; // r13
  __int64 v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // r13
  PNET_BUFFER_LIST v8; // rax
  PNET_BUFFER_LIST v9; // r14
  _NET_BUFFER *FirstNetBuffer; // r14
  char v11; // r12
  struct _MDL *MdlChain; // rcx
  struct _MDL *Next; // rdi
  _NET_BUFFER *v14; // rdi
  char *v15; // r13
  _MDL *v16; // rcx
  char *v17; // rdx
  _LOOKASIDE_LIST_EX *v18; // rcx
  _SLIST_HEADER *Region; // rax
  USHORT v20; // di
  _SLIST_HEADER *v21; // rcx
  _NET_BUFFER_LIST_CONTEXT *Context; // rcx
  _DWORD *v23; // rdi
  unsigned int *v24; // rcx
  unsigned __int64 v25; // rax
  char *v26; // rbx
  _SLIST_HEADER *v27; // r14
  char *v28; // rdi
  USHORT v29; // bx
  _SLIST_HEADER *v30; // rcx
  ULONG_PTR v31; // rdi
  __int64 v32; // rax
  unsigned __int64 v33; // r13
  unsigned __int64 v34; // r9
  __int64 v35; // rcx
  unsigned __int16 v36; // r14
  _NET_BUFFER_LIST_CONTEXT *v37; // rcx
  __int64 v38; // rax
  unsigned __int16 Size; // ax
  unsigned __int16 v40; // ax
  unsigned __int16 Offset; // r14
  int v42; // r8d
  KIRQL CurrentIrql; // al
  unsigned __int16 *v44; // rcx
  _NET_BUFFER_LIST *Alignment; // rax
  PNET_BUFFER_LIST v46; // [rsp+30h] [rbp-48h]
  char v47; // [rsp+80h] [rbp+8h]
  unsigned __int64 v48; // [rsp+80h] [rbp+8h]
  unsigned int v49; // [rsp+88h] [rbp+10h]
  char v50; // [rsp+90h] [rbp+18h]
  _LOOKASIDE_LIST_EX *v51; // [rsp+90h] [rbp+18h]
  _SLIST_HEADER *v52; // [rsp+90h] [rbp+18h]
  __int64 v53; // [rsp+98h] [rbp+20h]
  char *v54; // [rsp+98h] [rbp+20h]

  NdisPoolHandle = CloneNetBufferList->NdisPoolHandle;
  p_NdisPoolHandle = &CloneNetBufferList->NdisPoolHandle;
  v4 = FreeCloneFlags & 2;
  CloneNetBufferList->Link.Alignment = 0LL;
  v49 = v4;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    v53 = 0LL;
    v47 = 0;
    v6 = 0LL;
    v50 = 0;
    v7 = 0LL;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(CloneNetBufferList, 0LL, 6u, 0x88uLL, 0);
      v6 = 0LL;
    }
    v8 = CloneNetBufferList;
    v9 = CloneNetBufferList;
    v46 = CloneNetBufferList;
    while ( 1 )
    {
      if ( !v9 )
      {
        v4 = v49;
        p_NdisPoolHandle = &CloneNetBufferList->NdisPoolHandle;
        break;
      }
      v31 = (ULONG_PTR)v9->NetBufferListInfo[27];
      while ( v9 && v9->NetBufferListInfo[27] == (void *)v31 )
      {
        if ( g_featureNdisDetectCircularNblChain && v8 )
        {
          Alignment = (_NET_BUFFER_LIST *)v8->Link.Alignment;
          v46 = Alignment;
          if ( Alignment )
          {
            Alignment = (_NET_BUFFER_LIST *)Alignment->Link.Alignment;
            v46 = Alignment;
          }
          if ( v9 == Alignment )
          {
            ndisBugCheckEx(0x32uLL, 5uLL, v31, (ULONG_PTR)v9);
          }
        }
        if ( v31 )
        {
          if ( (v31 & 4) == 0 )
          {
            goto LABEL_58;
          }
LABEL_101:
          v32 = 140LL;
LABEL_61:
          v9->NetBufferListInfo[27] = (void *)v32;
          v9 = (PNET_BUFFER_LIST)v9->Link.Alignment;
          v8 = v46;
        }
        else
        {
          if ( !v9->SourceHandle )
          {
            v9->SourceHandle = (void *)ndisSourceHandleFromOwner(0LL);
          }
LABEL_58:
          if ( !ndisNblTrackerCanNblBeTracked(v9) )
          {
            v6 = v53;
            goto LABEL_101;
          }
          if ( v9->SourceHandle != (void *)136 || v9->ParentNetBufferList )
          {
            v32 = 136LL;
            v6 = ++v53;
            goto LABEL_61;
          }
          v9->NetBufferListInfo[27] = (void *)24;
          v6 = v53 + 1;
          v9 = (PNET_BUFFER_LIST)v9->Link.Alignment;
          v8 = v46;
          ++v53;
        }
      }
      v33 = v7 - v6;
      if ( (v31 & 1) == 0 || !v33 )
      {
        goto LABEL_68;
      }
      if ( v47 || v50 )
      {
        v34 = 16 * ((v31 >> 1) & 1) + (v31 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !v47 )
        {
          goto LABEL_88;
        }
        goto LABEL_66;
      }
      v50 = 1;
      CurrentIrql = KeGetCurrentIrql();
      v6 = v53;
      if ( CurrentIrql == 2 )
      {
        v47 = 1;
        v34 = 16 * ((v31 >> 1) & 1) + (v31 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_66:
        v35 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(v35 + *(_QWORD *)v34) += v33;
        goto LABEL_67;
      }
      v47 = 0;
      v34 = 16 * ((v31 >> 1) & 1) + (v31 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_88:
      _InterlockedAdd64((volatile signed __int64 *)(v34 + 8), v33);
LABEL_67:
      v8 = v46;
LABEL_68:
      v7 = v6;
    }
  }
  FirstNetBuffer = CloneNetBufferList->FirstNetBuffer;
  v11 = NdisPoolHandle[44] & 1;
  if ( FirstNetBuffer )
  {
    while ( 1 )
    {
      if ( !(_DWORD)v4 )
      {
        MdlChain = FirstNetBuffer->MdlChain;
        if ( MdlChain )
        {
          do
          {
            Next = MdlChain->Next;
            IoFreeMdl(MdlChain);
            MdlChain = Next;
          }
          while ( Next );
        }
      }
      v14 = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
      v48 = FirstNetBuffer->Link.Alignment;
      if ( FirstNetBuffer == CloneNetBufferList->FirstNetBuffer )
      {
        if ( v11 )
        {
          goto LABEL_28;
        }
        v15 = (char *)FirstNetBuffer->NdisPoolHandle;
        if ( (*((_DWORD *)v15 + 20) & 1) != 0 )
        {
          v16 = FirstNetBuffer->MdlChain;
          if ( (v16->MdlFlags & 0x20) != 0 )
          {
            MmUnmapLockedPages(v16->MappedSystemVa, FirstNetBuffer->MdlChain);
          }
        }
        if ( (*((_DWORD *)v15 + 1) & 1) == 0 )
        {
          if ( ndisMaxNumberOfProcessors == 1 )
          {
            goto LABEL_24;
          }
          v17 = &v15[256 * (unsigned __int64)LODWORD(FirstNetBuffer[-1].SharedMemoryInfo)];
          v18 = (_LOOKASIDE_LIST_EX *)(v17 + 384);
          v54 = v17;
          v51 = (_LOOKASIDE_LIST_EX *)(v17 + 384);
          if ( !v17[600] )
          {
            ndisPplLazyInitializeLookaside(v18, (__int64)(v15 + 128));
            v18 = v51;
            v17 = v54;
          }
          if ( LODWORD(FirstNetBuffer[-1].SharedMemoryInfo) == KeGetPcr()->Prcb.Number )
          {
            Region = (_SLIST_HEADER *)v18[2].L.ListHead.Alignment;
          }
          else
          {
            Region = (_SLIST_HEADER *)v18[2].L.ListHead.Region;
          }
          v52 = Region;
          _InterlockedIncrement((volatile signed __int32 *)&v18->L.TotalFrees);
          v20 = *((_WORD *)v17 + 200);
          if ( ExQueryDepthSList(Region) < v20 )
          {
            v21 = v52;
LABEL_26:
            ExpInterlockedPushEntrySList(v21, (PSLIST_ENTRY)FirstNetBuffer);
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)v54 + 104);
LABEL_24:
            _InterlockedIncrement((volatile signed __int32 *)v15 + 39);
            if ( ExQueryDepthSList((PSLIST_HEADER)v15 + 8) < *((_WORD *)v15 + 72) )
            {
              v21 = (_SLIST_HEADER *)(v15 + 128);
              goto LABEL_26;
            }
            _InterlockedIncrement((volatile signed __int32 *)v15 + 40);
            (*((void (__fastcall **)(_NET_BUFFER *, char *))v15 + 23))(FirstNetBuffer, v15 + 128);
          }
          v14 = (_NET_BUFFER *)v48;
          goto LABEL_28;
        }
        if ( (unsigned __int64)FirstNetBuffer < 0x20 )
        {
          ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)FirstNetBuffer, 0LL);
        }
        ExFreePoolWithTag(&FirstNetBuffer[-1].MiniportReserved[2], 0);
      }
      else
      {
        NdisFreeNetBuffer(FirstNetBuffer);
      }
LABEL_28:
      FirstNetBuffer = v14;
      if ( !v14 )
      {
        p_NdisPoolHandle = &CloneNetBufferList->NdisPoolHandle;
        break;
      }
      v4 = v49;
    }
  }
  Context = CloneNetBufferList->Context;
  v23 = CloneNetBufferList->NdisPoolHandle;
  if ( Context )
  {
    if ( (CloneNetBufferList->Flags & 0x400) != 0 )
    {
      v36 = Context->Size - Context->Offset;
      while ( v36 )
      {
        v37 = CloneNetBufferList->Context;
        v37->Offset += v36;
        v4 = *((unsigned int *)*p_NdisPoolHandle + 11);
        if ( (v4 & 2) != 0 )
        {
          v38 = 560LL;
          if ( (v4 & 1) == 0 )
          {
            v38 = 384LL;
          }
          if ( CloneNetBufferList->Context == (_NET_BUFFER_LIST_CONTEXT *)((char *)CloneNetBufferList + v38) )
          {
            break;
          }
        }
        Size = v37->Size;
        if ( v36 < Size )
        {
          Size = v36;
        }
        LOWORD(CloneNetBufferList->NdisReserved[1]) -= Size;
        v40 = v37->Size;
        Offset = v37->Offset;
        if ( Offset < v40 )
        {
          break;
        }
        v36 = Offset - v40;
        CloneNetBufferList->Context = v37->Next;
        v4 = v37->Size;
        v37->Offset = v4;
        v37->Next = 0LL;
        v42 = LOWORD(CloneNetBufferList->NdisReserved[1]);
        if ( (int)v4 + v42 > ndisMaxCachedNblContextSize )
        {
          ExFreePoolWithTag(v37, 0);
        }
        else if ( (int)v4 < WORD1(CloneNetBufferList->NdisReserved[1]) - v42 )
        {
          ExFreePoolWithTag(v37, 0);
          v44 = (unsigned __int16 *)CloneNetBufferList->NetBufferListInfo[28];
          if ( v44 )
          {
            v4 = WORD1(CloneNetBufferList->NdisReserved[1]) - (unsigned int)LOWORD(CloneNetBufferList->NdisReserved[1]);
            if ( v44[4] < (int)v4 )
            {
              ExFreePoolWithTag(v44, 0);
              CloneNetBufferList->NetBufferListInfo[28] = 0LL;
            }
          }
        }
        else
        {
          CloneNetBufferList->NetBufferListInfo[28] = v37;
        }
      }
    }
  }
  CloneNetBufferList->Flags &= ~0x100u;
  if ( ((unsigned __int64)CloneNetBufferList->NetBufferListInfo[10] & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    LOBYTE(v4) = 1;
    WfpNblInfoCleanup((__int64)CloneNetBufferList, v4);
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(CloneNetBufferList, 0LL, 4u, 0LL, 0);
  }
  v24 = (unsigned int *)&CloneNetBufferList[-1].NetBufferListInfo[26];
  if ( (v23[1] & 1) != 0 )
  {
    if ( (unsigned __int64)CloneNetBufferList < 0x20 )
    {
      ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)CloneNetBufferList, 0LL);
    }
    ExFreePoolWithTag(v24, 0);
  }
  else
  {
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v25 = (unsigned __int64)v24[6] << 8;
      v26 = (char *)v23 + v25 + 384;
      if ( !v26[216] )
      {
        ndisPplLazyInitializeLookaside((PLOOKASIDE_LIST_EX)((char *)v23 + v25 + 384), (__int64)(v23 + 32));
      }
      if ( LODWORD(CloneNetBufferList[-1].NetBufferListInfo[29]) == KeGetPcr()->Prcb.Number )
      {
        v27 = (_SLIST_HEADER *)*((_QWORD *)v26 + 24);
      }
      else
      {
        v27 = (_SLIST_HEADER *)*((_QWORD *)v26 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v26 + 7);
      if ( ExQueryDepthSList(v27) < *((_WORD *)v26 + 8) )
      {
        v30 = v27;
        goto LABEL_46;
      }
      _InterlockedIncrement((volatile signed __int32 *)v26 + 8);
    }
    v28 = (char *)(v23 + 32);
    _InterlockedIncrement((volatile signed __int32 *)v28 + 7);
    v29 = *((_WORD *)v28 + 8);
    if ( ExQueryDepthSList((PSLIST_HEADER)v28) < v29 )
    {
      v30 = (_SLIST_HEADER *)v28;
LABEL_46:
      ExpInterlockedPushEntrySList(v30, (PSLIST_ENTRY)CloneNetBufferList);
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)v28 + 8);
    (*((void (__fastcall **)(PNET_BUFFER_LIST, char *))v28 + 7))(CloneNetBufferList, v28);
  }
}
