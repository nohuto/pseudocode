/*
 * XREFs of NdisFSendNetBufferListsComplete
 * Callers:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 *     ?SendNetBufferListsCompleteDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisIsFilterVerified@@YA_NPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NdisFreeNetBufferListContext
 */

void __stdcall NdisFSendNetBufferListsComplete(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferList,
        ULONG SendCompleteFlags)
{
  __int64 v3; // r13
  PNET_BUFFER_LIST Alignment; // rbx
  __int64 v8; // rax
  unsigned __int64 v9; // r10
  unsigned int v10; // ecx
  char v11; // r9
  unsigned __int64 v12; // rdi
  __int64 v13; // r12
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rbx
  PNET_BUFFER_LIST v16; // rdx
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  ULONG v21; // r15d
  PNET_BUFFER_LIST *v22; // rcx
  _QWORD *v23; // rax
  struct _NDIS_FILTER_BLOCK *v24; // rdi
  void (__fastcall *NextSendNetBufferListsCompleteHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // r14
  unsigned __int64 NextSendNetBufferListsCompleteContext; // r12
  int v27; // eax
  PNET_BUFFER_LIST j; // rbx
  unsigned __int64 *p_LowLimit; // rbx
  unsigned __int64 v30; // rdx
  struct _NDIS_FILTER_BLOCK *v31; // rbp
  __int64 v32; // rsi
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rsi
  __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v37; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v40; // rax
  __int64 v41; // r8
  unsigned __int64 v42; // rbx
  ULONG_PTR v43; // rdi
  char CanNblBeTracked; // al
  __int64 v45; // rax
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // r11
  __int64 v48; // rcx
  unsigned __int64 v49; // r13
  __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  KIRQL CurrentIrql; // al
  __int64 v53; // rax
  int v54; // ecx
  KIRQL v55; // di
  PNET_BUFFER_LIST *v56; // rcx
  _QWORD *k; // rdx
  char v58; // r14
  _NET_BUFFER_LIST *v59; // rax
  unsigned int Flags; // eax
  unsigned int v61; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // rdi
  PNET_BUFFER_LIST v63; // [rsp+30h] [rbp-88h]
  __int64 v64; // [rsp+38h] [rbp-80h]
  unsigned __int64 v65; // [rsp+38h] [rbp-80h]
  unsigned __int64 v66; // [rsp+40h] [rbp-78h]
  unsigned __int64 LowLimit; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+50h] [rbp-68h] BYREF
  void (__fastcall *v69)(void *, _NET_BUFFER_LIST *, unsigned int); // [rsp+58h] [rbp-60h]
  PNET_BUFFER_LIST v70; // [rsp+60h] [rbp-58h]
  __int64 v71; // [rsp+68h] [rbp-50h]
  ULONG v72; // [rsp+70h] [rbp-48h]
  int v73; // [rsp+74h] [rbp-44h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h] BYREF
  char v75; // [rsp+C0h] [rbp+8h]
  unsigned int v76; // [rsp+D8h] [rbp+20h]
  PNET_BUFFER_LIST v77; // [rsp+D8h] [rbp+20h]

  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyTxCompletion(NetBufferList, SendCompleteFlags, (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle);
    Alignment = NetBufferList;
    if ( NetBufferList )
    {
      v58 = byte_140124E70;
      do
      {
        Flags = Alignment->Flags;
        Alignment->Scratch = MmBadPointer;
        Alignment->ChildRefCount = -892679478;
        if ( v58 )
        {
          v58 = 0;
          v61 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v58 = 1;
          v61 = Flags | 0xF0000;
        }
        byte_140124E70 = v58;
        Alignment->Flags = v61;
        for ( i = Alignment->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
  }
  if ( !ndisNblContextVerifierMode || ndisNblContextVerifierMode == 3 )
  {
    goto LABEL_4;
  }
  switch ( *(_BYTE *)NdisFilterHandle )
  {
    case 5:
      v27 = *((_DWORD *)NdisFilterHandle + 14) >> 10;
      goto LABEL_47;
    case 0x11:
      v27 = *((_DWORD *)NdisFilterHandle + 922) >> 12;
LABEL_47:
      LOBYTE(v27) = v27 & 1;
LABEL_48:
      if ( (_BYTE)v27 )
      {
        for ( j = NetBufferList; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
        {
          if ( *(NDIS_HANDLE *)&j->Context->ContextData[j->Context->Offset] != NdisFilterHandle )
          {
            NblContextVerifierBugcheckContextCorruption(
              (ULONG_PTR)j,
              (ULONG_PTR)NetBufferList,
              (ULONG_PTR)NdisFilterHandle);
          }
          NdisFreeNetBufferListContext(j, 8u);
        }
      }
      break;
    case 0x12:
      v27 = *((_DWORD *)NdisFilterHandle + 56) >> 31;
      goto LABEL_48;
  }
LABEL_4:
  v8 = *(unsigned int *)ndisNblTrackerMode;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_16;
  }
  v9 = *((_QWORD *)NdisFilterHandle + 81);
  v10 = ndisNblTrackerEpoch;
  v11 = 0;
  v12 = *((_QWORD *)NdisFilterHandle + 60);
  v3 = SendCompleteFlags & 1;
  v66 = v9;
  v13 = 0LL;
  v76 = ndisNblTrackerEpoch;
  v64 = 0LL;
  LowLimit = 0LL;
  v75 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferList, v9, 0x94u, v12, SendCompleteFlags & 1);
    v10 = v76;
    v11 = 0;
    v9 = v66;
  }
  v14 = v12 & 0xFFFFFFFFFFFFFFFDuLL;
  v15 = v12 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v12 & 1) != 0 )
  {
    v15 = (2LL * v10) ^ (v12 ^ (2LL * v10)) & 0xFFFFFFFFFFFFFFFDuLL;
    v14 = *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v8 = (__int64)NetBufferList;
  v16 = NetBufferList;
  v63 = NetBufferList;
  v77 = NetBufferList;
LABEL_10:
  if ( v16 )
  {
    v43 = (ULONG_PTR)v16->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v16 || v16->NetBufferListInfo[27] != (void *)v43 )
      {
        v11 = v75;
        v46 = v64 - v13;
        v65 = v64 - v13;
        if ( (v43 & 1) == 0 || !v46 )
        {
          goto LABEL_90;
        }
        if ( (_BYTE)v3 || v75 )
        {
          v47 = 16 * ((v43 >> 1) & 1) + (v43 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !(_BYTE)v3 )
          {
            goto LABEL_103;
          }
          goto LABEL_88;
        }
        v75 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v16 = v77;
        v46 = v65;
        v9 = v66;
        if ( CurrentIrql == 2 )
        {
          LOBYTE(v3) = 1;
          v11 = 1;
          v47 = 16 * ((v43 >> 1) & 1) + (v43 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_88:
          v48 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v48 + *(_QWORD *)v47) += v46;
          goto LABEL_89;
        }
        v11 = 1;
        LOBYTE(v3) = 0;
        v47 = 16 * ((v43 >> 1) & 1) + (v43 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_103:
        _InterlockedAdd64((volatile signed __int64 *)(v47 + 8), v46);
LABEL_89:
        v8 = (__int64)v63;
LABEL_90:
        v64 = v13;
        goto LABEL_10;
      }
      if ( g_featureNdisDetectCircularNblChain && v8 )
      {
        v59 = *(_NET_BUFFER_LIST **)v8;
        v63 = v59;
        if ( v59 )
        {
          v59 = (_NET_BUFFER_LIST *)v59->Link.Alignment;
          v63 = v59;
        }
        if ( v16 == v59 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v43, (ULONG_PTR)v16);
        }
      }
      if ( v43 )
      {
        if ( (v43 & 4) != 0 )
        {
          goto LABEL_114;
        }
      }
      else if ( !v16->SourceHandle )
      {
        v53 = ndisSourceHandleFromOwner(v9 & 0xFFFFFFFFFFFFFFFDuLL);
        v16->SourceHandle = (void *)v53;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v16);
      v16 = v77;
      if ( !CanNblBeTracked )
      {
LABEL_114:
        v45 = v15 | 4;
        goto LABEL_83;
      }
      if ( v77->SourceHandle != (void *)v14 || v77->ParentNetBufferList )
      {
        ++v13;
        v45 = v15;
      }
      else
      {
        ++LowLimit;
        v45 = 24LL;
        ++v13;
      }
LABEL_83:
      v9 = v66;
      v16->NetBufferListInfo[27] = (void *)v45;
      v16 = (PNET_BUFFER_LIST)v16->Link.Alignment;
      v8 = (__int64)v63;
      v77 = v16;
    }
  }
  v17 = v13 - LowLimit;
  if ( (v15 & 1) == 0 || !v17 )
  {
    goto LABEL_16;
  }
  if ( (_BYTE)v3 || v11 )
  {
    v8 = 16 * ((v15 >> 1) & 1);
    v18 = v8 + (v15 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !(_BYTE)v3 )
    {
      goto LABEL_31;
    }
    goto LABEL_15;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v18 = 16 * ((v15 >> 1) & 1) + (v15 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_15:
    v19 = KeGetPcr()->Prcb.Number << 12;
    v8 = *(_QWORD *)v18;
    *(_QWORD *)(v19 + *(_QWORD *)v18) += v17;
    goto LABEL_16;
  }
  v8 = 16 * ((v15 >> 1) & 1);
  v18 = v8 + (v15 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_31:
  _InterlockedAdd64((volatile signed __int64 *)(v18 + 8), v17);
LABEL_16:
  if ( byte_1401257C0 )
  {
    v8 = (__int64)NetBufferList;
    if ( NetBufferList )
    {
      do
      {
        *(_QWORD *)(v8 + 248) = 0LL;
        v8 = *(_QWORD *)v8;
      }
      while ( v8 );
    }
  }
  LODWORD(v8) = KeGetPcr()->Prcb.Number;
  v20 = *((_QWORD *)NdisFilterHandle + 53) + 96 * v8;
  if ( ((SendCompleteFlags & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v20 + 40) )
  {
    v21 = SendCompleteFlags | 1;
    if ( *(_QWORD *)(v20 + 24) )
    {
      v22 = *(PNET_BUFFER_LIST **)(v20 + 32);
      if ( v21 == *((_DWORD *)v22 + 33) && (v21 & 6) == 0 )
      {
        v23 = *v22;
        if ( *v22 )
        {
          do
          {
            v22 = (PNET_BUFFER_LIST *)v23;
            v23 = (_QWORD *)*v23;
          }
          while ( v23 );
        }
        *v22 = NetBufferList;
        return;
      }
      v22[14] = NetBufferList;
    }
    else
    {
      *(_QWORD *)(v20 + 24) = NetBufferList;
    }
    *(_QWORD *)(v20 + 32) = NetBufferList;
    NetBufferList->Scratch = 0LL;
    NetBufferList->ChildRefCount = v21;
    return;
  }
  v24 = (struct _NDIS_FILTER_BLOCK *)*((_QWORD *)NdisFilterHandle + 61);
  NextSendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))*((_QWORD *)NdisFilterHandle + 58);
  NextSendNetBufferListsCompleteContext = *((_QWORD *)NdisFilterHandle + 59);
  if ( v24->Header.Type == 17 )
  {
LABEL_37:
    NextSendNetBufferListsCompleteHandler(
      (void *)NextSendNetBufferListsCompleteContext,
      NetBufferList,
      SendCompleteFlags);
    return;
  }
  if ( (SendCompleteFlags & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v3) = KeGetPcr()->Prcb.Number;
    p_LowLimit = &LowLimit;
    v69 = 0LL;
    LowLimit = (unsigned __int64)NetBufferList;
    HighLimit = (unsigned __int64)NetBufferList;
    NetBufferList->Scratch = 0LL;
    NetBufferList->ChildRefCount = SendCompleteFlags;
    while ( v24->Header.Type == 5 )
    {
      v30 = *p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v31 = v24;
      v32 = (__int64)v24->IterativeDataPathTracker[v3];
      if ( *(_BYTE *)(v32 + 40) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v34 = *(_QWORD *)(v30 + 112);
          *(_DWORD *)(v30 + 132) = 0;
          if ( ndisIsFilterVerified(v24) )
          {
            (*((void (__fastcall **)(unsigned __int64, __int64, _QWORD, void *, void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int)))ndisVerifierNdisDispatch
             + 13))(
              NextSendNetBufferListsCompleteContext,
              v35,
              0LL,
              v24->VerifierContext,
              NextSendNetBufferListsCompleteHandler);
          }
          else
          {
            ((void (__fastcall *)(unsigned __int64))NextSendNetBufferListsCompleteHandler)(NextSendNetBufferListsCompleteContext);
          }
          v30 = v34;
        }
        while ( v34 );
        break;
      }
      *(_BYTE *)(v32 + 40) = 1;
      v33 = *p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v33 )
      {
        do
        {
          v40 = ndisVerifierNdisDispatch;
          v41 = *(unsigned int *)(v33 + 132);
          v42 = *(_QWORD *)(v33 + 112);
          *(_DWORD *)(v33 + 132) = 0;
          if ( v40 && v24->Header.Type == 5 && v24->VerifierContext )
          {
            (*((void (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD))v40 + 13))(
              NextSendNetBufferListsCompleteContext,
              v33,
              0LL);
          }
          else
          {
            NextSendNetBufferListsCompleteHandler(
              (void *)NextSendNetBufferListsCompleteContext,
              (_NET_BUFFER_LIST *)v33,
              v41);
          }
          v33 = v42;
        }
        while ( v42 );
      }
      *(_BYTE *)(v32 + 40) = 0;
      p_LowLimit = (unsigned __int64 *)(v32 + 24);
      v24 = (struct _NDIS_FILTER_BLOCK *)v24->NextSendNetBufferListsCompleteObject;
      NextSendNetBufferListsCompleteHandler = v31->NextSendNetBufferListsCompleteHandler;
      NextSendNetBufferListsCompleteContext = (unsigned __int64)v31->NextSendNetBufferListsCompleteContext;
    }
    v36 = *p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v37 = ndisVerifierNdisDispatch;
        v38 = *(unsigned int *)(v36 + 132);
        v39 = *(_QWORD *)(v36 + 112);
        *(_DWORD *)(v36 + 132) = 0;
        if ( v37 && v24->Header.Type == 5 && v24->VerifierContext )
        {
          (*((void (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD))v37 + 13))(
            NextSendNetBufferListsCompleteContext,
            v36,
            0LL);
        }
        else
        {
          NextSendNetBufferListsCompleteHandler(
            (void *)NextSendNetBufferListsCompleteContext,
            (_NET_BUFFER_LIST *)v36,
            v38);
        }
        v36 = v39;
      }
      while ( v39 );
    }
  }
  else
  {
    if ( *(_BYTE *)NdisFilterHandle != 5 )
    {
      goto LABEL_37;
    }
    v49 = (unsigned int)Size;
    v50 = KeGetPcr()->Prcb.Number << 12;
    v51 = *(_QWORD *)(v50 + qword_140125010);
    LowLimit = v51;
    HighLimit = *(_QWORD *)(v50 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v51 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v51 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v51 >= v49 )
    {
      if ( ndisVerifierNdisDispatch && v24->Header.Type == 5 && v24->VerifierContext )
      {
        (*((void (__fastcall **)(unsigned __int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 13))(
          NextSendNetBufferListsCompleteContext,
          NetBufferList,
          0LL);
        return;
      }
      goto LABEL_37;
    }
    v54 = 24576;
    v73 = 0;
    LowLimit = (unsigned __int64)v24;
    HighLimit = NextSendNetBufferListsCompleteContext;
    v69 = NextSendNetBufferListsCompleteHandler;
    v70 = NetBufferList;
    v71 = 0LL;
    v72 = SendCompleteFlags;
    if ( (unsigned int)Size > 0x6000 )
    {
      v54 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
           &LowLimit,
           v54,
           0,
           0LL) < 0 )
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          NetBufferList,
          *((struct NDIS_NBL_TRACKER_HANDLE__ **)NdisFilterHandle + 81),
          0xA0uLL,
          1u,
          0);
      }
      v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisFilterHandle + 18);
      *((_QWORD *)NdisFilterHandle + 19) = KeGetCurrentThread();
      v56 = (PNET_BUFFER_LIST *)((char *)NdisFilterHandle + 272);
      for ( k = (_QWORD *)*((_QWORD *)NdisFilterHandle + 34); k; k = (_QWORD *)*k )
      {
        v56 = (PNET_BUFFER_LIST *)k;
      }
      *v56 = NetBufferList;
      ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle);
      *((_QWORD *)NdisFilterHandle + 19) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)NdisFilterHandle + 18, v55);
    }
  }
}
