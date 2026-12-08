/*
 * XREFs of NdisReturnNetBufferLists
 * Callers:
 *     <none>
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
 *     NdisFreeNetBufferList
 *     NdisFreeNetBufferListContext
 */

void __stdcall NdisReturnNetBufferLists(
        NDIS_HANDLE NdisBindingHandle,
        PNET_BUFFER_LIST NetBufferLists,
        ULONG ReturnFlags)
{
  __int64 v3; // rbp
  char v4; // r14
  PNET_BUFFER_LIST v5; // rsi
  KIRQL v6; // r10
  unsigned int Number; // r13d
  int v9; // edi
  unsigned __int64 v10; // r12
  _SLIST_HEADER *v11; // rax
  unsigned int v12; // r8d
  PNET_BUFFER_LIST k; // rcx
  _QWORD *p_Alignment; // r13
  _NET_BUFFER_LIST *v15; // rdi
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v17; // rbx
  _MDL *CurrentMdl; // r14
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  __int64 v21; // r15
  __int64 v22; // r13
  char v23; // r8
  unsigned __int64 v24; // r14
  unsigned __int64 v25; // rbx
  _QWORD **v26; // rax
  struct _NET_BUFFER_LIST *v27; // r13
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r15
  void (__fastcall *v32)(unsigned __int64, unsigned __int64, __int64); // rdi
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // r12
  __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  int v37; // ecx
  KIRQL v38; // al
  PNET_BUFFER_LIST *v39; // rdx
  KIRQL v40; // bl
  _QWORD *m; // rax
  unsigned int v42; // eax
  __int64 v43; // r8
  unsigned __int64 v44; // rax
  PNET_BUFFER_LIST Alignment; // rbx
  unsigned __int64 *p_LowLimit; // rbx
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rbp
  __int64 v49; // rsi
  unsigned __int64 v50; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v51; // rax
  __int64 v52; // r8
  unsigned __int64 v53; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v54; // rax
  __int64 v55; // r8
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v58; // rax
  __int64 v59; // r8
  unsigned __int64 v60; // rbx
  int v61; // eax
  _NET_BUFFER_LIST *j; // rbx
  unsigned int v63; // eax
  __int64 v64; // r8
  unsigned __int64 v65; // rax
  _SLIST_HEADER *v66; // rax
  ULONG_PTR v67; // rdi
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rdx
  __int64 v71; // rcx
  char v72; // r12
  struct _NET_BUFFER_LIST *v73; // rax
  unsigned int Flags; // eax
  unsigned int v75; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // r14
  KIRQL v77; // [rsp+30h] [rbp-A8h]
  int v78; // [rsp+34h] [rbp-A4h]
  int v79; // [rsp+38h] [rbp-A0h]
  unsigned int v80; // [rsp+3Ch] [rbp-9Ch]
  unsigned int v81; // [rsp+40h] [rbp-98h]
  PNET_BUFFER_LIST v82; // [rsp+48h] [rbp-90h]
  __int64 v83; // [rsp+50h] [rbp-88h]
  unsigned __int64 v84; // [rsp+50h] [rbp-88h]
  __int64 v85; // [rsp+58h] [rbp-80h]
  __int64 v86; // [rsp+60h] [rbp-78h]
  unsigned __int64 v87; // [rsp+68h] [rbp-70h]
  unsigned __int64 LowLimit; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 HighLimit; // [rsp+78h] [rbp-60h] BYREF
  void (__fastcall *v90)(unsigned __int64, unsigned __int64, __int64); // [rsp+80h] [rbp-58h]
  PNET_BUFFER_LIST v91; // [rsp+88h] [rbp-50h]
  __int64 v92; // [rsp+90h] [rbp-48h]
  ULONG v93; // [rsp+98h] [rbp-40h]
  int v94; // [rsp+9Ch] [rbp-3Ch]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF
  char v96; // [rsp+E0h] [rbp+8h]
  KIRQL v98; // [rsp+F8h] [rbp+20h]

  v3 = *((_QWORD *)NdisBindingHandle + 2);
  v4 = ReturnFlags;
  v5 = NetBufferLists;
  v6 = 2;
  v85 = 0LL;
  Number = -1;
  v77 = 2;
  v80 = 0;
  v9 = 0;
  v78 = -1;
  v10 = 0LL;
  if ( *(_DWORD *)(v3 + 48) || *(_DWORD *)(v3 + 80) )
  {
    v9 = *(_DWORD *)(v3 + 48);
    v10 = *(unsigned int *)(v3 + 80);
    v80 = *(_DWORD *)(v3 + 80);
    v85 = *(_QWORD *)(v3 + 40);
    if ( !v85 )
    {
      v85 = *(_QWORD *)(v3 + 40);
    }
  }
  if ( (*((_DWORD *)NdisBindingHandle + 56) & 1) != 0 )
  {
    ndisNblVerifyRxCompletion(NetBufferLists, ReturnFlags, (const struct _NDIS_OBJECT_HEADER *)NdisBindingHandle);
    Alignment = v5;
    if ( v5 )
    {
      v72 = byte_140124E70;
      do
      {
        Flags = Alignment->Flags;
        Alignment->Scratch = MmBadPointer;
        Alignment->ChildRefCount = -892679478;
        if ( v72 )
        {
          v72 = 0;
          v75 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v72 = 1;
          v75 = Flags | 0xF0000;
        }
        byte_140124E70 = v72;
        Alignment->Flags = v75;
        for ( i = Alignment->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v4 = ReturnFlags;
      v10 = v80;
    }
    v6 = 2;
  }
  if ( ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 )
  {
    switch ( *(_BYTE *)NdisBindingHandle )
    {
      case 5:
        v61 = *((_DWORD *)NdisBindingHandle + 14) >> 10;
        break;
      case 0x11:
        v61 = *((_DWORD *)NdisBindingHandle + 922) >> 12;
        break;
      case 0x12:
        v61 = *((_DWORD *)NdisBindingHandle + 56) >> 31;
        goto LABEL_119;
      default:
        goto LABEL_5;
    }
    LOBYTE(v61) = v61 & 1;
LABEL_119:
    if ( (_BYTE)v61 )
    {
      for ( j = v5; j; j = (_NET_BUFFER_LIST *)j->Link.Alignment )
      {
        if ( *(NDIS_HANDLE *)&j->Context->ContextData[j->Context->Offset] != NdisBindingHandle )
        {
          NblContextVerifierBugcheckContextCorruption((ULONG_PTR)j, (ULONG_PTR)v5, (ULONG_PTR)NdisBindingHandle);
        }
        NdisFreeNetBufferListContext(j, 8u);
      }
      v6 = 2;
    }
  }
LABEL_5:
  if ( (v9 & 0x180028) != 0 || (v10 & 0x10) != 0 )
  {
    if ( (v4 & 1) == 0 )
    {
      v6 = KfRaiseIrql(2u);
      v77 = v6;
    }
    if ( (v9 & 8) != 0 )
    {
      Number = KeGetPcr()->Prcb.Number;
      v78 = Number;
      ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v85 + ndisPcwPerCpuDataStride * Number + 24);
    }
    if ( !v6 && (v9 & 0x80000) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
        v78 = Number;
      }
      ++*(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v85 + ndisPcwPerCpuDataStride * Number + 216);
    }
    if ( (v9 & 0x100020) != 0 )
    {
      v11 = (_SLIST_HEADER *)v5;
      v12 = 0;
      if ( v5 )
      {
        do
        {
          v11 = (_SLIST_HEADER *)v11->Alignment;
          ++v12;
        }
        while ( v11 );
      }
      if ( (v9 & 0x20) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
          v78 = Number;
        }
        *(_QWORD *)(v85 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData + 40) += v12;
      }
      if ( !v6 && (v9 & 0x100000) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
          v78 = Number;
        }
        *(_QWORD *)(v85 + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData + 224) += v12;
      }
    }
    if ( (v10 & 0x10) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
        v78 = Number;
      }
      *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + v85 + ndisPcwPerCpuDataStride * Number + 336) = __rdtsc();
    }
    else if ( v6 != 2 )
    {
      KeLowerIrql(v6);
    }
  }
  v81 = -1;
  v98 = 2;
  v86 = 0LL;
  LOBYTE(v79) = 0;
  if ( *(_DWORD *)(v3 + 48) || *(_DWORD *)(v3 + 80) )
  {
    v79 = *(_DWORD *)(v3 + 80);
    v86 = *(_QWORD *)(v3 + 40);
    if ( !v86 )
    {
      v86 = *(_QWORD *)(v3 + 40);
    }
  }
  for ( k = v5; k; k = (PNET_BUFFER_LIST)k->Link.Alignment )
  {
    k->Flags = k->Flags & 0xFFFFFFF4 | 8;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1401257C0 )
  {
    v66 = (_SLIST_HEADER *)v5;
    if ( v5 )
    {
      if ( byte_1401257C0 )
      {
        do
        {
          v66[15].Region = 0LL;
          v66 = (_SLIST_HEADER *)v66->Alignment;
        }
        while ( v66 );
      }
      else
      {
        do
        {
          v66[15].Region |= 0x8000000000000000uLL;
          v66 = (_SLIST_HEADER *)v66->Alignment;
        }
        while ( v66 );
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3224) )
  {
    v10 = 0LL;
    p_Alignment = 0LL;
    if ( v5 )
    {
      do
      {
        v15 = (_NET_BUFFER_LIST *)v5->Link.Alignment;
        v5->Link.Alignment = 0LL;
        if ( v5->NdisPoolHandle == PoolHandle )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v3 + 3224));
          FirstNetBuffer = v5->FirstNetBuffer;
          v17 = (_NPAGED_LOOKASIDE_LIST *)v5->MiniportReserved[1];
          CurrentMdl = FirstNetBuffer->CurrentMdl;
          if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
          {
            MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
          }
          if ( v17 )
          {
            ExFreeToNPagedLookasideList(v17, CurrentMdl);
          }
          else
          {
            ExFreePoolWithTag(CurrentMdl, 0);
          }
          NdisFreeNetBufferList(v5);
        }
        else
        {
          if ( v10 )
          {
            *p_Alignment = v5;
          }
          else
          {
            v10 = (unsigned __int64)v5;
          }
          p_Alignment = &v5->Link.Alignment;
        }
        v5 = v15;
      }
      while ( v15 );
      v4 = ReturnFlags;
    }
    v5 = (PNET_BUFFER_LIST)v10;
  }
  if ( v5 )
  {
    if ( !*(_DWORD *)ndisNblTrackerMode )
    {
      goto LABEL_52;
    }
    v19 = *((_QWORD *)NdisBindingHandle + 73);
    v20 = *(_QWORD *)(v3 + 2536);
    v21 = 0LL;
    v22 = ndisNblTrackerEpoch;
    v10 = v4 & 1;
    v83 = 0LL;
    LowLimit = 0LL;
    v23 = 0;
    v87 = v19;
    v96 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v5, v19, 0x87u, v20, v4 & 1);
      v19 = v87;
      v23 = 0;
    }
    v24 = v20 & 0xFFFFFFFFFFFFFFFDuLL;
    v25 = v20 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v20 & 1) != 0 )
    {
      v25 = (2 * v22) ^ (v20 ^ (2 * v22)) & 0xFFFFFFFFFFFFFFFDuLL;
      v24 = *(_QWORD *)((v20 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    v26 = (_QWORD **)v5;
    v27 = v5;
    v82 = v5;
LABEL_46:
    if ( !v27 )
    {
      v28 = v21 - LowLimit;
      if ( (v25 & 1) == 0 || !v28 )
      {
        goto LABEL_52;
      }
      if ( (_BYTE)v10 || v23 )
      {
        v29 = 16 * ((v25 >> 1) & 1) + (v25 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !(_BYTE)v10 )
        {
          goto LABEL_81;
        }
      }
      else
      {
        if ( KeGetCurrentIrql() != 2 )
        {
          v29 = 16 * ((v25 >> 1) & 1) + (v25 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_81:
          _InterlockedAdd64((volatile signed __int64 *)(v29 + 8), v28);
LABEL_52:
          if ( (v79 & 0x20) != 0 )
          {
            if ( (ReturnFlags & 1) == 0 )
            {
              v98 = KfRaiseIrql(2u);
            }
            v81 = KeGetPcr()->Prcb.Number;
            *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData + ndisPcwPerCpuDataStride * v81 + v86 + 344) = __rdtsc();
          }
          v31 = *(_QWORD *)(v3 + 2544);
          v32 = *(void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))(v3 + 2640);
          v33 = *(_QWORD *)(v3 + 2528);
          if ( *(_BYTE *)v31 == 17 )
          {
            goto LABEL_61;
          }
          if ( (ReturnFlags & 1) != 0 || KeGetCurrentIrql() == 2 )
          {
            LODWORD(v10) = KeGetPcr()->Prcb.Number;
            p_LowLimit = &LowLimit;
            v5->ChildRefCount = ReturnFlags;
            v90 = 0LL;
            v5->Scratch = 0LL;
            LowLimit = (unsigned __int64)v5;
            HighLimit = (unsigned __int64)v5;
            while ( *(_BYTE *)v31 == 5 )
            {
              v47 = *p_LowLimit;
              if ( !*p_LowLimit )
              {
                break;
              }
              v48 = v31;
              v49 = *(_QWORD *)(v31 + 424) + 96 * v10;
              if ( *(_BYTE *)(v49 + 88) )
              {
                *p_LowLimit = 0LL;
                do
                {
                  v54 = ndisVerifierNdisDispatch;
                  v55 = *(unsigned int *)(v47 + 132);
                  v56 = *(_QWORD *)(v47 + 112);
                  *(_DWORD *)(v47 + 132) = 0;
                  if ( v54 && *(_BYTE *)v31 == 5 && *(_QWORD *)(v31 + 776) )
                  {
                    (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v54 + 17))(v33, v47, v55);
                  }
                  else
                  {
                    v32(v33, v47, v55);
                  }
                  v47 = v56;
                }
                while ( v56 );
                break;
              }
              *(_BYTE *)(v49 + 88) = 1;
              v50 = *p_LowLimit;
              *p_LowLimit = 0LL;
              if ( v50 )
              {
                do
                {
                  v51 = ndisVerifierNdisDispatch;
                  v52 = *(unsigned int *)(v50 + 132);
                  v53 = *(_QWORD *)(v50 + 112);
                  *(_DWORD *)(v50 + 132) = 0;
                  if ( v51 && *(_BYTE *)v31 == 5 && *(_QWORD *)(v31 + 776) )
                  {
                    (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v51 + 17))(v33, v50, v52);
                  }
                  else
                  {
                    v32(v33, v50, v52);
                  }
                  v50 = v53;
                }
                while ( v53 );
              }
              *(_BYTE *)(v49 + 88) = 0;
              p_LowLimit = (unsigned __int64 *)(v49 + 72);
              v31 = *(_QWORD *)(v31 + 552);
              v32 = *(void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))(v48 + 528);
              v33 = *(_QWORD *)(v48 + 536);
            }
            v57 = *p_LowLimit;
            if ( *p_LowLimit )
            {
              *p_LowLimit = 0LL;
              do
              {
                v58 = ndisVerifierNdisDispatch;
                v59 = *(unsigned int *)(v57 + 132);
                v60 = *(_QWORD *)(v57 + 112);
                *(_DWORD *)(v57 + 132) = 0;
                if ( v58 && *(_BYTE *)v31 == 5 && *(_QWORD *)(v31 + 776) )
                {
                  (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v58 + 17))(v33, v57, v59);
                }
                else
                {
                  v32(v33, v57, v59);
                }
                v57 = v60;
              }
              while ( v60 );
            }
            goto LABEL_69;
          }
          if ( *(_BYTE *)v3 != 5 )
          {
            goto LABEL_61;
          }
          v34 = (unsigned int)Size;
          v35 = KeGetPcr()->Prcb.Number << 12;
          v36 = *(_QWORD *)(v35 + qword_140125010);
          LowLimit = v36;
          HighLimit = *(_QWORD *)(v35 + qword_140125008);
          if ( (unsigned __int64)&retaddr >= HighLimit || v36 > (unsigned __int64)&retaddr )
          {
            IoGetStackLimits(&LowLimit, &HighLimit);
            v36 = LowLimit;
          }
          if ( (unsigned __int64)&retaddr - v36 < v34 )
          {
            v94 = 0;
            v92 = 0LL;
            v37 = 24576;
            LowLimit = v31;
            HighLimit = v33;
            v90 = v32;
            v91 = v5;
            v93 = ReturnFlags;
            if ( (unsigned int)Size > 0x6000 )
            {
              v37 = Size;
            }
            if ( KeExpandKernelStackAndCalloutEx(
                   (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
                   &LowLimit,
                   v37,
                   0,
                   0LL) < 0 )
            {
              if ( *(_DWORD *)ndisNblTrackerMode )
              {
                ndisNblTrackerTransferOwnershipInternal(
                  v5,
                  *(struct NDIS_NBL_TRACKER_HANDLE__ **)(v3 + 648),
                  0xA0uLL,
                  1u,
                  0);
              }
              v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 144));
              v39 = (PNET_BUFFER_LIST *)(v3 + 280);
              *(_QWORD *)(v3 + 152) = KeGetCurrentThread();
              v40 = v38;
              for ( m = *(_QWORD **)(v3 + 280); m; m = (_QWORD *)*m )
              {
                v39 = (PNET_BUFFER_LIST *)m;
              }
              *v39 = v5;
              ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)v3);
              *(_QWORD *)(v3 + 152) = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 144), v40);
            }
            goto LABEL_69;
          }
          if ( ndisVerifierNdisDispatch && *(_BYTE *)v31 == 5 && *(_QWORD *)(v31 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 17))(
              v33,
              v5,
              ReturnFlags);
          }
          else
          {
LABEL_61:
            v32(v33, (unsigned __int64)v5, ReturnFlags);
          }
LABEL_69:
          if ( (v79 & 0x20) != 0 )
          {
            v42 = v81;
            if ( v81 == -1 )
            {
              v42 = KeGetPcr()->Prcb.Number;
            }
            v43 = v86 + ndisPcwPerCpuDataStride * v42 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
            v44 = __rdtsc();
            *(_QWORD *)(v43 + 144) += (((unsigned __int64)HIDWORD(v44) << 32) | (unsigned int)v44)
                                    - *(_QWORD *)(v43 + 344);
            *(_QWORD *)(v43 + 344) = 0LL;
            if ( v98 != 2 )
            {
              KeLowerIrql(v98);
            }
          }
          goto LABEL_74;
        }
        v29 = 16 * ((v25 >> 1) & 1) + (v25 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      }
      v30 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(v30 + *(_QWORD *)v29) += v28;
      goto LABEL_52;
    }
    v67 = (ULONG_PTR)v27->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v27 || v27->NetBufferListInfo[27] != (void *)v67 )
      {
        v23 = v96;
        v69 = v83 - v21;
        v84 = v83 - v21;
        if ( (v67 & 1) == 0 || !v69 )
        {
          goto LABEL_148;
        }
        if ( (_BYTE)v10 || v96 )
        {
          v70 = 16 * ((v67 >> 1) & 1) + (v67 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !(_BYTE)v10 )
          {
            goto LABEL_156;
          }
          goto LABEL_146;
        }
        v96 = 1;
        if ( KeGetCurrentIrql() == 2 )
        {
          LOBYTE(v10) = 1;
          v23 = 1;
          v70 = 16 * ((v67 >> 1) & 1) + (v67 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_146:
          v71 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v71 + *(_QWORD *)v70) += v84;
          goto LABEL_147;
        }
        v69 = v84;
        v23 = 1;
        LOBYTE(v10) = 0;
        v70 = 16 * ((v67 >> 1) & 1) + (v67 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_156:
        _InterlockedAdd64((volatile signed __int64 *)(v70 + 8), v69);
LABEL_147:
        v26 = (_QWORD **)v82;
LABEL_148:
        v19 = v87;
        v83 = v21;
        goto LABEL_46;
      }
      if ( g_featureNdisDetectCircularNblChain && v26 )
      {
        v73 = (struct _NET_BUFFER_LIST *)*v26;
        v82 = v73;
        if ( v73 )
        {
          v73 = (struct _NET_BUFFER_LIST *)v73->Link.Alignment;
          v82 = v73;
        }
        if ( v27 == v73 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v67, (ULONG_PTR)v27);
        }
      }
      if ( v67 )
      {
        if ( (v67 & 4) != 0 )
        {
          goto LABEL_169;
        }
      }
      else if ( !v27->SourceHandle )
      {
        v27->SourceHandle = (void *)ndisSourceHandleFromOwner(v19 & 0xFFFFFFFFFFFFFFFDuLL);
      }
      if ( !ndisNblTrackerCanNblBeTracked(v27) )
      {
LABEL_169:
        v68 = v25 | 4;
        goto LABEL_141;
      }
      if ( v27->SourceHandle != (void *)v24 || v27->ParentNetBufferList )
      {
        ++v21;
        v68 = v25;
      }
      else
      {
        ++LowLimit;
        v68 = 24LL;
        ++v21;
      }
LABEL_141:
      v19 = v87;
      v27->NetBufferListInfo[27] = (void *)v68;
      v27 = (struct _NET_BUFFER_LIST *)v27->Link.Alignment;
      v26 = (_QWORD **)v82;
    }
  }
LABEL_74:
  if ( (v80 & 0x10) != 0 )
  {
    v63 = v78;
    if ( v78 == -1 )
    {
      v63 = KeGetPcr()->Prcb.Number;
    }
    v64 = v85 + ndisPcwPerCpuDataStride * v63 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v65 = __rdtsc();
    *(_QWORD *)(v64 + 136) += (((unsigned __int64)HIDWORD(v65) << 32) | (unsigned int)v65) - *(_QWORD *)(v64 + 336);
    *(_QWORD *)(v64 + 336) = 0LL;
    if ( v77 != 2 )
    {
      KeLowerIrql(v77);
    }
  }
}
