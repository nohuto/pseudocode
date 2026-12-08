/*
 * XREFs of NdisFReturnNetBufferLists
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 *     ?ReturnNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NdisFreeNetBufferListContext
 */

void __stdcall NdisFReturnNetBufferLists(
        NDIS_HANDLE NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        ULONG ReturnFlags)
{
  PNET_BUFFER_LIST Alignment; // rbx
  int v7; // eax
  PNET_BUFFER_LIST j; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r10
  unsigned int v11; // ecx
  char v12; // r9
  unsigned __int64 v13; // rdi
  char v14; // r12
  __int64 v15; // r15
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rbx
  PNET_BUFFER_LIST v18; // rdx
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  ULONG v23; // ebp
  PNET_BUFFER_LIST *v24; // rcx
  _QWORD *v25; // rax
  unsigned __int64 v26; // r12
  void (__fastcall *v27)(unsigned __int64, PNET_BUFFER_LIST, __int64); // r14
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // rdi
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  PNET_BUFFER_LIST v32; // rax
  unsigned __int64 *p_LowLimit; // rbx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rsi
  __int64 v36; // rdi
  unsigned __int64 v37; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v38; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rbx
  int v41; // ecx
  KIRQL v42; // di
  PNET_BUFFER_LIST *v43; // rcx
  _QWORD *k; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v45; // rax
  __int64 v46; // r8
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v49; // rax
  __int64 v50; // r8
  unsigned __int64 v51; // rbx
  ULONG_PTR v52; // rdi
  char CanNblBeTracked; // al
  __int64 v54; // rax
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // r11
  __int64 v57; // rcx
  KIRQL CurrentIrql; // al
  __int64 v59; // rax
  char v60; // r14
  _NET_BUFFER_LIST *v61; // rax
  unsigned int Flags; // eax
  unsigned int v63; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // rdi
  PNET_BUFFER_LIST v65; // [rsp+30h] [rbp-88h]
  __int64 v66; // [rsp+38h] [rbp-80h]
  unsigned __int64 v67; // [rsp+38h] [rbp-80h]
  unsigned __int64 v68; // [rsp+40h] [rbp-78h]
  unsigned __int64 LowLimit; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+50h] [rbp-68h] BYREF
  void (__fastcall *v71)(unsigned __int64, PNET_BUFFER_LIST, __int64); // [rsp+58h] [rbp-60h]
  PNET_BUFFER_LIST v72; // [rsp+60h] [rbp-58h]
  __int64 v73; // [rsp+68h] [rbp-50h]
  ULONG v74; // [rsp+70h] [rbp-48h]
  int v75; // [rsp+74h] [rbp-44h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h] BYREF
  char v77; // [rsp+C0h] [rbp+8h]
  unsigned int v78; // [rsp+C0h] [rbp+8h]
  unsigned int v79; // [rsp+D8h] [rbp+20h]
  PNET_BUFFER_LIST v80; // [rsp+D8h] [rbp+20h]

  if ( (*((_DWORD *)NdisFilterHandle + 14) & 0x200) != 0 )
  {
    ndisNblVerifyRxCompletion(NetBufferLists, ReturnFlags, (const struct _NDIS_OBJECT_HEADER *)NdisFilterHandle);
    Alignment = NetBufferLists;
    if ( NetBufferLists )
    {
      v60 = byte_140124E70;
      do
      {
        Flags = Alignment->Flags;
        Alignment->Scratch = MmBadPointer;
        Alignment->ChildRefCount = -892679478;
        if ( v60 )
        {
          v60 = 0;
          v63 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v60 = 1;
          v63 = Flags | 0xF0000;
        }
        byte_140124E70 = v60;
        Alignment->Flags = v63;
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
    goto LABEL_14;
  }
  switch ( *(_BYTE *)NdisFilterHandle )
  {
    case 5:
      v7 = *((_DWORD *)NdisFilterHandle + 14) >> 10;
      goto LABEL_10;
    case 0x11:
      v7 = *((_DWORD *)NdisFilterHandle + 922) >> 12;
LABEL_10:
      LOBYTE(v7) = v7 & 1;
LABEL_11:
      if ( (_BYTE)v7 )
      {
        for ( j = NetBufferLists; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
        {
          if ( *(NDIS_HANDLE *)&j->Context->ContextData[j->Context->Offset] != NdisFilterHandle )
          {
            NblContextVerifierBugcheckContextCorruption(
              (ULONG_PTR)j,
              (ULONG_PTR)NetBufferLists,
              (ULONG_PTR)NdisFilterHandle);
          }
          NdisFreeNetBufferListContext(j, 8u);
        }
      }
      break;
    case 0x12:
      v7 = *((_DWORD *)NdisFilterHandle + 56) >> 31;
      goto LABEL_11;
  }
LABEL_14:
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1401257C0 )
  {
    v32 = NetBufferLists;
    if ( NetBufferLists )
    {
      if ( byte_1401257C0 )
      {
        do
        {
          v32->NetBufferListInfo[13] = 0LL;
          v32 = (PNET_BUFFER_LIST)v32->Link.Alignment;
        }
        while ( v32 );
      }
      else
      {
        do
        {
          v32->NetBufferListInfo[13] = (void *)((unsigned __int64)v32->NetBufferListInfo[13] | 0x8000000000000000uLL);
          v32 = (PNET_BUFFER_LIST)v32->Link.Alignment;
        }
        while ( v32 );
      }
    }
  }
  v9 = *(unsigned int *)ndisNblTrackerMode;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_28;
  }
  v10 = *((_QWORD *)NdisFilterHandle + 81);
  v11 = ndisNblTrackerEpoch;
  v12 = 0;
  v13 = *((_QWORD *)NdisFilterHandle + 68);
  v14 = ReturnFlags & 1;
  v68 = v10;
  v15 = 0LL;
  v79 = ndisNblTrackerEpoch;
  v66 = 0LL;
  LowLimit = 0LL;
  v77 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferLists, v10, 0x8Au, v13, ReturnFlags & 1);
    v11 = v79;
    v12 = 0;
    v10 = v68;
  }
  v16 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
  v17 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v13 & 1) != 0 )
  {
    v17 = (2LL * v11) ^ (v13 ^ (2LL * v11)) & 0xFFFFFFFFFFFFFFFDuLL;
    v16 = *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v9 = (unsigned __int64)NetBufferLists;
  v18 = NetBufferLists;
  v65 = NetBufferLists;
  v80 = NetBufferLists;
LABEL_22:
  if ( v18 )
  {
    v52 = (ULONG_PTR)v18->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v18 || v18->NetBufferListInfo[27] != (void *)v52 )
      {
        v12 = v77;
        v55 = v66 - v15;
        v67 = v66 - v15;
        if ( (v52 & 1) == 0 || !v55 )
        {
          goto LABEL_102;
        }
        if ( v14 || v77 )
        {
          v56 = 16 * ((v52 >> 1) & 1) + (v52 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v14 )
          {
            goto LABEL_108;
          }
          goto LABEL_100;
        }
        v77 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v18 = v80;
        v55 = v67;
        v10 = v68;
        if ( CurrentIrql == 2 )
        {
          v14 = 1;
          v12 = 1;
          v56 = 16 * ((v52 >> 1) & 1) + (v52 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_100:
          v57 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v57 + *(_QWORD *)v56) += v55;
          goto LABEL_101;
        }
        v12 = 1;
        v14 = 0;
        v56 = 16 * ((v52 >> 1) & 1) + (v52 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_108:
        _InterlockedAdd64((volatile signed __int64 *)(v56 + 8), v55);
LABEL_101:
        v9 = (unsigned __int64)v65;
LABEL_102:
        v66 = v15;
        goto LABEL_22;
      }
      if ( g_featureNdisDetectCircularNblChain && v9 )
      {
        v61 = *(_NET_BUFFER_LIST **)v9;
        v65 = v61;
        if ( v61 )
        {
          v61 = (_NET_BUFFER_LIST *)v61->Link.Alignment;
          v65 = v61;
        }
        if ( v18 == v61 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v52, (ULONG_PTR)v18);
        }
      }
      if ( v52 )
      {
        if ( (v52 & 4) != 0 )
        {
          goto LABEL_114;
        }
      }
      else if ( !v18->SourceHandle )
      {
        v59 = ndisSourceHandleFromOwner(v10 & 0xFFFFFFFFFFFFFFFDuLL);
        v18->SourceHandle = (void *)v59;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v18);
      v18 = v80;
      if ( !CanNblBeTracked )
      {
LABEL_114:
        v54 = v17 | 4;
        goto LABEL_95;
      }
      if ( v80->SourceHandle != (void *)v16 || v80->ParentNetBufferList )
      {
        ++v15;
        v54 = v17;
      }
      else
      {
        ++LowLimit;
        v54 = 24LL;
        ++v15;
      }
LABEL_95:
      v10 = v68;
      v18->NetBufferListInfo[27] = (void *)v54;
      v18 = (PNET_BUFFER_LIST)v18->Link.Alignment;
      v9 = (unsigned __int64)v65;
      v80 = v18;
    }
  }
  v19 = v15 - LowLimit;
  if ( (v17 & 1) == 0 || !v19 )
  {
    goto LABEL_28;
  }
  if ( v14 || v12 )
  {
    v9 = 16 * ((v17 >> 1) & 1);
    v20 = v9 + (v17 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v14 )
    {
      goto LABEL_42;
    }
    goto LABEL_27;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v20 = 16 * ((v17 >> 1) & 1) + (v17 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_27:
    v21 = KeGetPcr()->Prcb.Number << 12;
    v9 = *(_QWORD *)v20;
    *(_QWORD *)(v21 + *(_QWORD *)v20) += v19;
    goto LABEL_28;
  }
  v9 = 16 * ((v17 >> 1) & 1);
  v20 = v9 + (v17 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_42:
  _InterlockedAdd64((volatile signed __int64 *)(v20 + 8), v19);
LABEL_28:
  LODWORD(v9) = KeGetPcr()->Prcb.Number;
  v22 = *((_QWORD *)NdisFilterHandle + 53) + 96 * v9;
  if ( ((ReturnFlags & 1) != 0 || KeGetCurrentIrql() == 2) && *(_BYTE *)(v22 + 88) )
  {
    v23 = ReturnFlags | 1;
    if ( *(_QWORD *)(v22 + 72) )
    {
      v24 = *(PNET_BUFFER_LIST **)(v22 + 80);
      if ( v23 == *((_DWORD *)v24 + 33) && (v23 & 6) == 0 )
      {
        v25 = *v24;
        if ( *v24 )
        {
          do
          {
            v24 = (PNET_BUFFER_LIST *)v25;
            v25 = (_QWORD *)*v25;
          }
          while ( v25 );
        }
        *v24 = NetBufferLists;
        return;
      }
      v24[14] = NetBufferLists;
    }
    else
    {
      *(_QWORD *)(v22 + 72) = NetBufferLists;
    }
    *(_QWORD *)(v22 + 80) = NetBufferLists;
    NetBufferLists->Scratch = 0LL;
    NetBufferLists->ChildRefCount = v23;
    return;
  }
  v26 = *((_QWORD *)NdisFilterHandle + 69);
  v27 = (void (__fastcall *)(unsigned __int64, PNET_BUFFER_LIST, __int64))*((_QWORD *)NdisFilterHandle + 66);
  v28 = *((_QWORD *)NdisFilterHandle + 67);
  if ( *(_BYTE *)v26 == 17 )
  {
LABEL_52:
    v27(v28, NetBufferLists, ReturnFlags);
    return;
  }
  if ( (ReturnFlags & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v9) = KeGetPcr()->Prcb.Number;
    p_LowLimit = &LowLimit;
    v78 = v9;
    v71 = 0LL;
    NetBufferLists->Scratch = 0LL;
    LowLimit = (unsigned __int64)NetBufferLists;
    HighLimit = (unsigned __int64)NetBufferLists;
    NetBufferLists->ChildRefCount = ReturnFlags;
    while ( *(_BYTE *)v26 == 5 )
    {
      v34 = *p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v35 = v26;
      v36 = *(_QWORD *)(v26 + 424) + 96 * v9;
      if ( *(_BYTE *)(v36 + 88) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v45 = ndisVerifierNdisDispatch;
          v46 = *(unsigned int *)(v34 + 132);
          v47 = *(_QWORD *)(v34 + 112);
          *(_DWORD *)(v34 + 132) = 0;
          if ( v45 && *(_BYTE *)v26 == 5 && *(_QWORD *)(v26 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v45 + 17))(v28, v34, v46);
          }
          else
          {
            v27(v28, (PNET_BUFFER_LIST)v34, v46);
          }
          v34 = v47;
        }
        while ( v47 );
        break;
      }
      *(_BYTE *)(v36 + 88) = 1;
      v37 = *p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v37 )
      {
        do
        {
          v38 = ndisVerifierNdisDispatch;
          v39 = *(unsigned int *)(v37 + 132);
          v40 = *(_QWORD *)(v37 + 112);
          *(_DWORD *)(v37 + 132) = 0;
          if ( v38 && *(_BYTE *)v26 == 5 && *(_QWORD *)(v26 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v38 + 17))(v28, v37, v39);
          }
          else
          {
            v27(v28, (PNET_BUFFER_LIST)v37, v39);
          }
          v37 = v40;
        }
        while ( v40 );
      }
      v9 = v78;
      p_LowLimit = (unsigned __int64 *)(v36 + 72);
      *(_BYTE *)(v36 + 88) = 0;
      v26 = *(_QWORD *)(v26 + 552);
      v27 = *(void (__fastcall **)(unsigned __int64, PNET_BUFFER_LIST, __int64))(v35 + 528);
      v28 = *(_QWORD *)(v35 + 536);
    }
    v48 = *p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v49 = ndisVerifierNdisDispatch;
        v50 = *(unsigned int *)(v48 + 132);
        v51 = *(_QWORD *)(v48 + 112);
        *(_DWORD *)(v48 + 132) = 0;
        if ( v49 && *(_BYTE *)v26 == 5 && *(_QWORD *)(v26 + 776) )
        {
          (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v49 + 17))(v28, v48, v50);
        }
        else
        {
          v27(v28, (PNET_BUFFER_LIST)v48, v50);
        }
        v48 = v51;
      }
      while ( v51 );
    }
  }
  else
  {
    if ( *(_BYTE *)NdisFilterHandle != 5 )
    {
      goto LABEL_52;
    }
    v29 = (unsigned int)Size;
    v30 = KeGetPcr()->Prcb.Number << 12;
    v31 = *(_QWORD *)(v30 + qword_140125010);
    LowLimit = v31;
    HighLimit = *(_QWORD *)(v30 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v31 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v31 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v31 >= v29 )
    {
      if ( ndisVerifierNdisDispatch && *(_BYTE *)v26 == 5 && *(_QWORD *)(v26 + 776) )
      {
        (*((void (__fastcall **)(unsigned __int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 17))(
          v28,
          NetBufferLists,
          ReturnFlags);
        return;
      }
      goto LABEL_52;
    }
    v41 = 24576;
    v75 = 0;
    LowLimit = v26;
    HighLimit = v28;
    v71 = v27;
    v72 = NetBufferLists;
    v73 = 0LL;
    v74 = ReturnFlags;
    if ( (unsigned int)Size > 0x6000 )
    {
      v41 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
           &LowLimit,
           v41,
           0,
           0LL) < 0 )
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          NetBufferLists,
          *((struct NDIS_NBL_TRACKER_HANDLE__ **)NdisFilterHandle + 81),
          0xA0uLL,
          1u,
          0);
      }
      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisFilterHandle + 18);
      *((_QWORD *)NdisFilterHandle + 19) = KeGetCurrentThread();
      v43 = (PNET_BUFFER_LIST *)((char *)NdisFilterHandle + 280);
      for ( k = (_QWORD *)*((_QWORD *)NdisFilterHandle + 35); k; k = (_QWORD *)*k )
      {
        v43 = (PNET_BUFFER_LIST *)k;
      }
      *v43 = NetBufferLists;
      ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)NdisFilterHandle);
      *((_QWORD *)NdisFilterHandle + 19) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)NdisFilterHandle + 18, v42);
    }
  }
}
