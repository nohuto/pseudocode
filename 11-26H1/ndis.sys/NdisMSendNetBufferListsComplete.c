/*
 * XREFs of NdisMSendNetBufferListsComplete
 * Callers:
 *     ??$CompleteTransmittedNblsInner@$0A@@NdisPoll@@AEAAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NdisFreeNetBufferListContext
 *     NdisStatusToDropReason
 *     PktMonClientNblDrop
 */

void __stdcall NdisMSendNetBufferListsComplete(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_BUFFER_LIST NetBufferList,
        ULONG SendCompleteFlags)
{
  __int64 v6; // rbp
  PNET_BUFFER_LIST v7; // rax
  int k; // edi
  int v9; // ebx
  KIRQL v10; // al
  KIRQL v11; // r15
  int Status; // ecx
  int v13; // ebp
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  void (__fastcall *v16)(unsigned __int64, unsigned __int64, __int64); // r15
  unsigned __int64 v17; // r12
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  PNET_BUFFER_LIST Alignment; // rbx
  char v20; // bp
  unsigned __int64 v21; // r10
  char v22; // r11
  unsigned int v23; // ecx
  unsigned __int64 v24; // rdi
  ULONG v25; // edx
  __int64 v26; // r12
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // rbx
  PNET_BUFFER_LIST v29; // r8
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // eax
  unsigned __int64 *p_LowLimit; // rbx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r14
  __int64 v37; // rsi
  unsigned __int64 v38; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v39; // rax
  __int64 v40; // r8
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v43; // rax
  __int64 v44; // r8
  unsigned __int64 v45; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v46; // rax
  __int64 v47; // r8
  unsigned __int64 v48; // rbx
  PNET_BUFFER_LIST j; // rbx
  __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned int v52; // eax
  __int64 v53; // r8
  unsigned __int64 v54; // rax
  int v55; // ecx
  KSPIN_LOCK *v56; // rbx
  KIRQL v57; // di
  PNET_BUFFER_LIST *v58; // rcx
  _QWORD *v59; // rdx
  ULONG_PTR v60; // rdi
  char CanNblBeTracked; // al
  __int64 v62; // rax
  __int64 v63; // r9
  unsigned __int64 v64; // r9
  __int64 v65; // rcx
  KIRQL CurrentIrql; // al
  __int64 v67; // rax
  int v68; // eax
  __int64 v69; // r9
  _NET_BUFFER_LIST *v70; // rax
  unsigned int Flags; // eax
  unsigned int v72; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // rdi
  int Context; // [rsp+20h] [rbp-C8h]
  char v75; // [rsp+40h] [rbp-A8h]
  unsigned int v76; // [rsp+48h] [rbp-A0h]
  PNET_BUFFER_LIST v77; // [rsp+48h] [rbp-A0h]
  unsigned int Number; // [rsp+50h] [rbp-98h]
  PNET_BUFFER_LIST v79; // [rsp+58h] [rbp-90h]
  __int64 v80; // [rsp+60h] [rbp-88h]
  unsigned __int64 v81; // [rsp+60h] [rbp-88h]
  __int64 v82; // [rsp+68h] [rbp-80h]
  unsigned __int64 v83; // [rsp+70h] [rbp-78h]
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+80h] [rbp-68h] BYREF
  void (__fastcall *v86)(unsigned __int64, unsigned __int64, __int64); // [rsp+88h] [rbp-60h]
  PNET_BUFFER_LIST v87; // [rsp+90h] [rbp-58h]
  __int64 v88; // [rsp+98h] [rbp-50h]
  ULONG v89; // [rsp+A0h] [rbp-48h]
  int v90; // [rsp+A4h] [rbp-44h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h] BYREF
  char v92; // [rsp+F0h] [rbp+8h]
  unsigned int v93; // [rsp+F0h] [rbp+8h]
  unsigned int v94; // [rsp+F0h] [rbp+8h]
  KIRQL v95; // [rsp+108h] [rbp+20h]

  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x800) != 0 )
  {
    ndisNblVerifyTxCompletion(
      NetBufferList,
      SendCompleteFlags,
      (const struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle);
    Alignment = NetBufferList;
    if ( NetBufferList )
    {
      v20 = byte_140124E70;
      do
      {
        Flags = Alignment->Flags;
        Alignment->Scratch = MmBadPointer;
        Alignment->ChildRefCount = -892679478;
        if ( v20 )
        {
          v20 = 0;
          v72 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v20 = 1;
          v72 = Flags | 0xF0000;
        }
        byte_140124E70 = v20;
        Alignment->Flags = v72;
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
    goto LABEL_3;
  }
  switch ( *(_BYTE *)MiniportAdapterHandle )
  {
    case 5:
      v33 = *((_DWORD *)MiniportAdapterHandle + 14) >> 10;
      goto LABEL_78;
    case 0x11:
      v33 = *((_DWORD *)MiniportAdapterHandle + 922) >> 12;
LABEL_78:
      LOBYTE(v33) = v33 & 1;
LABEL_79:
      if ( (_BYTE)v33 )
      {
        for ( j = NetBufferList; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
        {
          if ( *(NDIS_HANDLE *)&j->Context->ContextData[j->Context->Offset] != MiniportAdapterHandle )
          {
            NblContextVerifierBugcheckContextCorruption(
              (ULONG_PTR)j,
              (ULONG_PTR)NetBufferList,
              (ULONG_PTR)MiniportAdapterHandle);
          }
          NdisFreeNetBufferListContext(j, 8u);
        }
      }
      break;
    case 0x12:
      v33 = *((_DWORD *)MiniportAdapterHandle + 56) >> 31;
      goto LABEL_79;
  }
LABEL_3:
  v6 = *((_QWORD *)MiniportAdapterHandle + 556);
  if ( v6 )
  {
    v7 = NetBufferList;
    for ( k = 0; v7; ++k )
    {
      v7 = (PNET_BUFFER_LIST)v7->Link.Alignment;
    }
    v9 = *((_DWORD *)MiniportAdapterHandle + 30);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
    *(_DWORD *)(v6 + 520) -= k;
    v11 = v10;
    if ( (v9 & 0x80u) != 0
      && !*(_DWORD *)(v6 + 512)
      && !*(_DWORD *)(v6 + 516)
      && !*(_DWORD *)(v6 + 528)
      && !*(_DWORD *)(v6 + 532)
      && !*(_DWORD *)(v6 + 520)
      && !*(_DWORD *)(v6 + 524)
      && !*(_DWORD *)(v6 + 576)
      && !*(_DWORD *)(v6 + 508) )
    {
      CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
      CxBlockFromMiniport->Chars.EvtCxPowerDereference((void *)*((_QWORD *)MiniportAdapterHandle + 3));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v6, v11);
  }
  Status = NetBufferList->Status;
  if ( Status && byte_1401257C0 && (*((_DWORD *)MiniportAdapterHandle + 1468) & 2) != 0 )
  {
    v68 = NdisStatusToDropReason(Status);
    PktMonClientNblDrop(
      (_PKTMON_COMPONENT_CONTEXT *)((char *)MiniportAdapterHandle + 5816),
      NetBufferList,
      *((_DWORD *)MiniportAdapterHandle + 1467),
      v69,
      Context,
      2,
      v68,
      -536866803);
  }
  LOWORD(v13) = 0;
  v82 = 0LL;
  Number = -1;
  if ( *((_DWORD *)MiniportAdapterHandle + 12) || *((_DWORD *)MiniportAdapterHandle + 20) )
  {
    v13 = *((_DWORD *)MiniportAdapterHandle + 20);
    v82 = *((_QWORD *)MiniportAdapterHandle + 5);
    if ( !v82 )
    {
      v82 = *((_QWORD *)MiniportAdapterHandle + 5);
    }
  }
  v14 = *(unsigned int *)ndisNblTrackerMode;
  v95 = 2;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_12;
  }
  v21 = *((_QWORD *)MiniportAdapterHandle + 510);
  v22 = 0;
  v23 = ndisNblTrackerEpoch;
  v24 = *((_QWORD *)MiniportAdapterHandle + 323);
  v25 = SendCompleteFlags & 1;
  v75 = SendCompleteFlags & 1;
  v26 = 0LL;
  v83 = v21;
  v76 = ndisNblTrackerEpoch;
  v80 = 0LL;
  LowLimit = 0LL;
  v92 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferList, v21, 0x93u, v24, v25);
    LOBYTE(v25) = SendCompleteFlags & 1;
    v22 = 0;
    v23 = v76;
    v21 = v83;
  }
  v27 = v24 & 0xFFFFFFFFFFFFFFFDuLL;
  v28 = v24 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v24 & 1) != 0 )
  {
    v28 = (2LL * v23) ^ (v24 ^ (2LL * v23)) & 0xFFFFFFFFFFFFFFFDuLL;
    v27 = *(_QWORD *)((v24 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v14 = (__int64)NetBufferList;
  v77 = NetBufferList;
  v79 = NetBufferList;
  v29 = NetBufferList;
LABEL_39:
  if ( v29 )
  {
    v60 = (ULONG_PTR)v29->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v29 || v29->NetBufferListInfo[27] != (void *)v60 )
      {
        LOBYTE(v25) = v75;
        v63 = v80 - v26;
        v22 = v92;
        v81 = v80 - v26;
        if ( (v60 & 1) == 0 || !v63 )
        {
          goto LABEL_123;
        }
        if ( v75 || v92 )
        {
          v64 = 16 * ((v60 >> 1) & 1) + (v60 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v75 )
          {
            goto LABEL_129;
          }
          goto LABEL_121;
        }
        v92 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v29 = v77;
        v22 = 1;
        if ( CurrentIrql == 2 )
        {
          LOBYTE(v25) = 1;
          v75 = 1;
          v64 = 16 * ((v60 >> 1) & 1) + (v60 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_121:
          v65 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v65 + *(_QWORD *)v64) += v81;
          goto LABEL_122;
        }
        LOBYTE(v25) = 0;
        v75 = 0;
        v64 = 16 * ((v60 >> 1) & 1) + (v60 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_129:
        _InterlockedAdd64((volatile signed __int64 *)(v64 + 8), v81);
LABEL_122:
        v14 = (__int64)v79;
LABEL_123:
        v21 = v83;
        v80 = v26;
        goto LABEL_39;
      }
      if ( g_featureNdisDetectCircularNblChain && v14 )
      {
        v70 = *(_NET_BUFFER_LIST **)v14;
        v79 = v70;
        if ( v70 )
        {
          v70 = (_NET_BUFFER_LIST *)v70->Link.Alignment;
          v79 = v70;
        }
        if ( v29 == v70 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v60, (ULONG_PTR)v29);
        }
      }
      if ( v60 )
      {
        if ( (v60 & 4) != 0 )
        {
          goto LABEL_138;
        }
      }
      else if ( !v29->SourceHandle )
      {
        v67 = ndisSourceHandleFromOwner(v21 & 0xFFFFFFFFFFFFFFFDuLL);
        v29->SourceHandle = (void *)v67;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v29);
      v29 = v77;
      if ( !CanNblBeTracked )
      {
LABEL_138:
        v62 = v28 | 4;
        goto LABEL_116;
      }
      if ( v77->SourceHandle != (void *)v27 || v77->ParentNetBufferList )
      {
        ++v26;
        v62 = v28;
      }
      else
      {
        ++LowLimit;
        v62 = 24LL;
        ++v26;
      }
LABEL_116:
      v21 = v83;
      v29->NetBufferListInfo[27] = (void *)v62;
      v29 = (PNET_BUFFER_LIST)v29->Link.Alignment;
      v14 = (__int64)v79;
      v77 = v29;
    }
  }
  v30 = v26 - LowLimit;
  if ( (v28 & 1) == 0 || !v30 )
  {
    goto LABEL_12;
  }
  if ( (_BYTE)v25 || v22 )
  {
    v14 = 16 * ((v28 >> 1) & 1);
    v31 = v14 + (v28 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !(_BYTE)v25 )
    {
      goto LABEL_76;
    }
    goto LABEL_44;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v31 = 16 * ((v28 >> 1) & 1) + (v28 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_44:
    v32 = KeGetPcr()->Prcb.Number << 12;
    v14 = *(_QWORD *)v31;
    *(_QWORD *)(v32 + *(_QWORD *)v31) += v30;
    goto LABEL_12;
  }
  v14 = 16 * ((v28 >> 1) & 1);
  v31 = v14 + (v28 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_76:
  _InterlockedAdd64((volatile signed __int64 *)(v31 + 8), v30);
LABEL_12:
  if ( byte_1401257C0 )
  {
    v14 = (__int64)NetBufferList;
    do
    {
      *(_QWORD *)(v14 + 248) = 0LL;
      v14 = *(_QWORD *)v14;
    }
    while ( v14 );
  }
  if ( (v13 & 0x100) != 0 )
  {
    if ( (SendCompleteFlags & 1) == 0 )
    {
      v95 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    v14 = __rdtsc();
    *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + ndisPcwPerCpuDataStride * Number + v82 + 368) = v14;
  }
  v15 = *((_QWORD *)MiniportAdapterHandle + 324);
  v16 = (void (__fastcall *)(unsigned __int64, unsigned __int64, __int64))*((_QWORD *)MiniportAdapterHandle + 327);
  v17 = *((_QWORD *)MiniportAdapterHandle + 322);
  if ( *(_BYTE *)v15 == 17 )
  {
    goto LABEL_20;
  }
  if ( (SendCompleteFlags & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v14) = KeGetPcr()->Prcb.Number;
    p_LowLimit = &LowLimit;
    v93 = v14;
    v86 = 0LL;
    LowLimit = (unsigned __int64)NetBufferList;
    HighLimit = (unsigned __int64)NetBufferList;
    NetBufferList->Scratch = 0LL;
    NetBufferList->ChildRefCount = SendCompleteFlags;
    while ( *(_BYTE *)v15 == 5 )
    {
      v35 = *p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v36 = v15;
      v37 = *(_QWORD *)(v15 + 424) + 96 * v14;
      if ( *(_BYTE *)(v37 + 40) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v39 = ndisVerifierNdisDispatch;
          v40 = *(unsigned int *)(v35 + 132);
          v41 = *(_QWORD *)(v35 + 112);
          *(_DWORD *)(v35 + 132) = 0;
          if ( v39 && *(_BYTE *)v15 == 5 && *(_QWORD *)(v15 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD))v39 + 13))(v17, v35, 0LL);
          }
          else
          {
            v16(v17, v35, v40);
          }
          v35 = v41;
        }
        while ( v41 );
        break;
      }
      *(_BYTE *)(v37 + 40) = 1;
      v38 = *p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v38 )
      {
        do
        {
          v46 = ndisVerifierNdisDispatch;
          v47 = *(unsigned int *)(v38 + 132);
          v48 = *(_QWORD *)(v38 + 112);
          *(_DWORD *)(v38 + 132) = 0;
          if ( v46 && *(_BYTE *)v15 == 5 && *(_QWORD *)(v15 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD))v46 + 13))(v17, v38, 0LL);
          }
          else
          {
            v16(v17, v38, v47);
          }
          v38 = v48;
        }
        while ( v48 );
      }
      v14 = v93;
      p_LowLimit = (unsigned __int64 *)(v37 + 24);
      *(_BYTE *)(v37 + 40) = 0;
      v15 = *(_QWORD *)(v15 + 488);
      v16 = *(void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))(v36 + 464);
      v17 = *(_QWORD *)(v36 + 472);
    }
    v42 = *p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v43 = ndisVerifierNdisDispatch;
        v44 = *(unsigned int *)(v42 + 132);
        v45 = *(_QWORD *)(v42 + 112);
        *(_DWORD *)(v42 + 132) = 0;
        if ( v43 && *(_BYTE *)v15 == 5 && *(_QWORD *)(v15 + 776) )
        {
          (*((void (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD))v43 + 13))(v17, v42, 0LL);
        }
        else
        {
          v16(v17, v42, v44);
        }
        v42 = v45;
      }
      while ( v45 );
    }
  }
  else
  {
    if ( *(_BYTE *)MiniportAdapterHandle != 5 )
    {
LABEL_20:
      v16(v17, (unsigned __int64)NetBufferList, SendCompleteFlags);
      goto LABEL_21;
    }
    v94 = Size;
    v50 = KeGetPcr()->Prcb.Number << 12;
    v51 = *(_QWORD *)(v50 + qword_140125010);
    LowLimit = v51;
    HighLimit = *(_QWORD *)(v50 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v51 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v51 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v51 < v94 )
    {
      v55 = 24576;
      v90 = 0;
      LowLimit = v15;
      HighLimit = v17;
      v86 = v16;
      v87 = NetBufferList;
      v88 = 0LL;
      v89 = SendCompleteFlags;
      if ( (unsigned int)Size > 0x6000 )
      {
        v55 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
             &LowLimit,
             v55,
             0,
             0LL) < 0 )
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(
            NetBufferList,
            *((struct NDIS_NBL_TRACKER_HANDLE__ **)MiniportAdapterHandle + 81),
            0xA0uLL,
            1u,
            0);
        }
        v56 = (KSPIN_LOCK *)((char *)MiniportAdapterHandle + 144);
        v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)MiniportAdapterHandle + 18);
        *((_QWORD *)MiniportAdapterHandle + 19) = KeGetCurrentThread();
        v58 = (PNET_BUFFER_LIST *)((char *)MiniportAdapterHandle + 272);
        v59 = (_QWORD *)*((_QWORD *)MiniportAdapterHandle + 34);
        if ( v59 )
        {
          do
          {
            v58 = (PNET_BUFFER_LIST *)v59;
            v59 = (_QWORD *)*v59;
          }
          while ( v59 );
          v56 = (KSPIN_LOCK *)((char *)MiniportAdapterHandle + 144);
        }
        *v58 = NetBufferList;
        ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)MiniportAdapterHandle);
        *((_QWORD *)MiniportAdapterHandle + 19) = 0LL;
        KeReleaseSpinLock(v56, v57);
      }
    }
    else
    {
      if ( !ndisVerifierNdisDispatch || *(_BYTE *)v15 != 5 || !*(_QWORD *)(v15 + 776) )
      {
        goto LABEL_20;
      }
      (*((void (__fastcall **)(unsigned __int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 13))(
        v17,
        NetBufferList,
        0LL);
    }
  }
LABEL_21:
  if ( (v13 & 0x100) != 0 )
  {
    v52 = Number;
    if ( Number == -1 )
    {
      v52 = KeGetPcr()->Prcb.Number;
    }
    v53 = v82 + ndisPcwPerCpuDataStride * v52 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v54 = __rdtsc();
    *(_QWORD *)(v53 + 168) += (((unsigned __int64)HIDWORD(v54) << 32) | (unsigned int)v54) - *(_QWORD *)(v53 + 368);
    *(_QWORD *)(v53 + 368) = 0LL;
    if ( v95 != 2 )
    {
      KeLowerIrql(v95);
    }
  }
}
