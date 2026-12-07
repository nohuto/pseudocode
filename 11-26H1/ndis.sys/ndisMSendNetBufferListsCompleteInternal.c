/*
 * XREFs of ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 * Callers:
 *     ?ndisMLoopbackNetBufferLists@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisMSendNetBufferListsToPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisRequestPowerResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisXlateSendNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@E@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendNetBufferListsCompleteInternal(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        char a4)
{
  __int64 v5; // r8
  int v8; // r13d
  __int64 v9; // rax
  _NDIS_OBJECT_HEADER *v10; // rdi
  void (__fastcall *v11)(void *, _NET_BUFFER_LIST *, unsigned int); // r14
  void *v12; // r15
  unsigned __int64 v13; // rcx
  char v14; // r15
  unsigned __int64 v15; // r11
  unsigned int v16; // edx
  char v17; // r10
  __int64 v18; // rdi
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rbx
  struct _NET_BUFFER_LIST *v21; // rdx
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 *p_LowLimit; // rbx
  _NET_BUFFER_LIST *v26; // rdx
  _NDIS_OBJECT_HEADER *v27; // rbp
  __int64 v28; // rsi
  _NET_BUFFER_LIST *v29; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v30; // rax
  __int64 ChildRefCount; // r8
  _NET_BUFFER_LIST *Scratch; // rsi
  _NET_BUFFER_LIST *v33; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v34; // rax
  __int64 v35; // r8
  _NET_BUFFER_LIST *v36; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v37; // rax
  __int64 v38; // r8
  _NET_BUFFER_LIST *v39; // rbx
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  unsigned int v42; // eax
  char *v43; // r8
  unsigned __int64 v44; // rax
  int v45; // ecx
  _NDIS_PACKET **p_Lock; // rbx
  KIRQL v47; // di
  unsigned __int16 *p_SentNblsToComplete; // rcx
  _SLIST_HEADER *SentNblsToComplete; // rdx
  ULONG_PTR v50; // rdi
  char CanNblBeTracked; // al
  __int64 v52; // rax
  __int64 v53; // r9
  unsigned __int64 v54; // r9
  __int64 v55; // rcx
  KIRQL CurrentIrql; // al
  __int64 v57; // rax
  struct _NET_BUFFER_LIST *Alignment; // rax
  KIRQL v59; // [rsp+30h] [rbp-98h]
  unsigned int v60; // [rsp+38h] [rbp-90h]
  struct _NET_BUFFER_LIST *v61; // [rsp+38h] [rbp-90h]
  __int64 v62; // [rsp+40h] [rbp-88h]
  NDIS_NBL_TRACKER_HANDLE__ *v63; // [rsp+48h] [rbp-80h]
  struct _NET_BUFFER_LIST *v64; // [rsp+48h] [rbp-80h]
  __int64 v65; // [rsp+50h] [rbp-78h]
  unsigned int Number; // [rsp+58h] [rbp-70h]
  __int64 v67; // [rsp+60h] [rbp-68h]
  unsigned __int64 v68; // [rsp+60h] [rbp-68h]
  wchar_t *p_Length; // [rsp+68h] [rbp-60h]
  unsigned __int64 LowLimit; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 HighLimit; // [rsp+78h] [rbp-50h] BYREF
  void (__fastcall *v72)(void *, _NET_BUFFER_LIST *, unsigned int); // [rsp+80h] [rbp-48h]
  struct _NET_BUFFER_LIST *v73; // [rsp+88h] [rbp-40h]
  __int64 v74; // [rsp+90h] [rbp-38h]
  unsigned int v75; // [rsp+98h] [rbp-30h]
  int v76; // [rsp+9Ch] [rbp-2Ch]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  char v78; // [rsp+D0h] [rbp+8h]
  unsigned int v79; // [rsp+D0h] [rbp+8h]
  unsigned int v80; // [rsp+D0h] [rbp+8h]

  Number = -1;
  v5 = 0LL;
  p_Length = 0LL;
  LOWORD(v8) = 0;
  if ( LODWORD(a1->FilterFriendlyName) || *(_DWORD *)&a1->Ref.ReferenceCount )
  {
    v8 = *(_DWORD *)&a1->Ref.ReferenceCount;
    p_Length = &a1->FilterInstanceName.__ptr_.__value_->Length;
    if ( !p_Length )
    {
      p_Length = &a1->FilterInstanceName.__ptr_.__value_->Length;
    }
  }
  v9 = *(unsigned int *)ndisNblTrackerMode;
  v59 = 2;
  if ( !*(_DWORD *)ndisNblTrackerMode )
  {
    goto LABEL_4;
  }
  v13 = *(_QWORD *)&a1[1].NicSwitchCurrentCapabilities.NdisReserved4;
  v14 = a3 & 1;
  v63 = *(NDIS_NBL_TRACKER_HANDLE__ **)&a1[1].NicSwitchCurrentCapabilities.NdisReserved4;
  if ( a4 )
  {
    v15 = *(_QWORD *)&a1[2].NicSwitchCurrentCapabilities.MaxNumRssCapableNonDefaultPFVPorts;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = ndisNblTrackerEpoch;
  v17 = 0;
  LowLimit = v15;
  v18 = 0LL;
  v60 = ndisNblTrackerEpoch;
  v65 = 0LL;
  v67 = 0LL;
  v62 = 0LL;
  v78 = 0;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a2, v15, 0x93u, v13, a3 & 1);
    v13 = (unsigned __int64)v63;
    v5 = 0LL;
    v16 = v60;
    v17 = 0;
    v15 = LowLimit;
  }
  v19 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
  v20 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (v13 & 1) != 0 )
  {
    v20 = (2LL * v16) ^ (v13 ^ (2LL * v16)) & 0xFFFFFFFFFFFFFFFDuLL;
    v19 = *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
  v9 = (__int64)a2;
  v21 = a2;
  v64 = a2;
  v61 = a2;
LABEL_22:
  if ( v21 )
  {
    v50 = (ULONG_PTR)v21->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v21 || v21->NetBufferListInfo[27] != (void *)v50 )
      {
        v53 = v67 - v65;
        v68 = v67 - v65;
        if ( (v50 & 1) == 0 || !v53 )
        {
          goto LABEL_94;
        }
        if ( v14 || v78 )
        {
          v54 = 16 * ((v50 >> 1) & 1) + (v50 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !v14 )
          {
            goto LABEL_100;
          }
          goto LABEL_92;
        }
        v78 = 1;
        CurrentIrql = KeGetCurrentIrql();
        v21 = v61;
        v5 = v62;
        if ( CurrentIrql == 2 )
        {
          v14 = 1;
          v54 = 16 * ((v50 >> 1) & 1) + (v50 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_92:
          v55 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v55 + *(_QWORD *)v54) += v68;
          goto LABEL_93;
        }
        v14 = 0;
        v54 = 16 * ((v50 >> 1) & 1) + (v50 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_100:
        _InterlockedAdd64((volatile signed __int64 *)(v54 + 8), v68);
LABEL_93:
        v9 = (__int64)v64;
LABEL_94:
        v18 = v65;
        v17 = v78;
        v15 = LowLimit;
        v67 = v65;
        goto LABEL_22;
      }
      if ( g_featureNdisDetectCircularNblChain && v9 )
      {
        Alignment = *(struct _NET_BUFFER_LIST **)v9;
        v64 = Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
          v64 = Alignment;
        }
        if ( v21 == Alignment )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v50, (ULONG_PTR)v21);
        }
      }
      if ( v50 )
      {
        if ( (v50 & 4) != 0 )
        {
          goto LABEL_119;
        }
      }
      else if ( !v21->SourceHandle )
      {
        v57 = ndisSourceHandleFromOwner(v15 & 0xFFFFFFFFFFFFFFFDuLL);
        v21->SourceHandle = (void *)v57;
      }
      CanNblBeTracked = ndisNblTrackerCanNblBeTracked(v21);
      v21 = v61;
      if ( !CanNblBeTracked )
      {
        v5 = v62;
LABEL_119:
        v52 = v20 | 4;
        goto LABEL_87;
      }
      if ( v61->SourceHandle != (void *)v19 || v61->ParentNetBufferList )
      {
        ++v65;
        v52 = v20;
        v5 = v62;
      }
      else
      {
        v52 = 24LL;
        v5 = v62 + 1;
        ++v65;
        ++v62;
      }
LABEL_87:
      v21->NetBufferListInfo[27] = (void *)v52;
      v21 = (struct _NET_BUFFER_LIST *)v21->Link.Alignment;
      v9 = (__int64)v64;
      v15 = LowLimit;
      v61 = v21;
    }
  }
  v22 = v18 - v5;
  if ( (v20 & 1) == 0 || !v22 )
  {
    goto LABEL_4;
  }
  if ( v14 || v17 )
  {
    v9 = 16 * ((v20 >> 1) & 1);
    v23 = v9 + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
    if ( !v14 )
    {
      goto LABEL_54;
    }
    goto LABEL_27;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v23 = 16 * ((v20 >> 1) & 1) + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_27:
    v24 = KeGetPcr()->Prcb.Number << 12;
    v9 = *(_QWORD *)v23;
    *(_QWORD *)(v24 + *(_QWORD *)v23) += v22;
    goto LABEL_4;
  }
  v9 = 16 * ((v20 >> 1) & 1);
  v23 = v9 + (v20 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_54:
  _InterlockedAdd64((volatile signed __int64 *)(v23 + 8), v22);
LABEL_4:
  if ( byte_1401257C0 )
  {
    v9 = (__int64)a2;
    if ( a2 )
    {
      do
      {
        *(_QWORD *)(v9 + 248) = 0LL;
        v9 = *(_QWORD *)v9;
      }
      while ( v9 );
    }
  }
  if ( (v8 & 0x100) != 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      v59 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    v9 = __rdtsc();
    *(_QWORD *)((char *)p_Length + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData + 368) = v9;
  }
  v10 = *(_NDIS_OBJECT_HEADER **)&a1[1].NicSwitchCurrentCapabilities.MaxNumQueuePairs;
  v11 = *(void (__fastcall **)(void *, _NET_BUFFER_LIST *, unsigned int))&a1[1].NicSwitchCurrentCapabilities.NdisReserved9;
  v12 = *(void **)&a1[1].NicSwitchCurrentCapabilities.MaxNumSwitches;
  if ( v10->Type == 17 )
  {
    goto LABEL_12;
  }
  if ( (a3 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v9) = KeGetPcr()->Prcb.Number;
    p_LowLimit = &LowLimit;
    v79 = v9;
    v72 = 0LL;
    a2->Scratch = 0LL;
    LowLimit = (unsigned __int64)a2;
    HighLimit = (unsigned __int64)a2;
    a2->ChildRefCount = a3;
    while ( v10->Type == 5 )
    {
      v26 = (_NET_BUFFER_LIST *)*p_LowLimit;
      if ( !*p_LowLimit )
      {
        break;
      }
      v27 = v10;
      v28 = *(_QWORD *)&v10[106].Type + 96 * v9;
      if ( *(_BYTE *)(v28 + 40) )
      {
        *p_LowLimit = 0LL;
        do
        {
          v30 = ndisVerifierNdisDispatch;
          ChildRefCount = (unsigned int)v26->ChildRefCount;
          Scratch = (_NET_BUFFER_LIST *)v26->Scratch;
          v26->ChildRefCount = 0;
          if ( v30 && v10->Type == 5 && *(_QWORD *)&v10[194].Type )
          {
            (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, _QWORD))v30 + 13))(v12, v26, 0LL);
          }
          else
          {
            v11(v12, v26, ChildRefCount);
          }
          v26 = Scratch;
        }
        while ( Scratch );
        break;
      }
      *(_BYTE *)(v28 + 40) = 1;
      v29 = (_NET_BUFFER_LIST *)*p_LowLimit;
      *p_LowLimit = 0LL;
      if ( v29 )
      {
        do
        {
          v37 = ndisVerifierNdisDispatch;
          v38 = (unsigned int)v29->ChildRefCount;
          v39 = (_NET_BUFFER_LIST *)v29->Scratch;
          v29->ChildRefCount = 0;
          if ( v37 && v10->Type == 5 && *(_QWORD *)&v10[194].Type )
          {
            (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, _QWORD))v37 + 13))(v12, v29, 0LL);
          }
          else
          {
            v11(v12, v29, v38);
          }
          v29 = v39;
        }
        while ( v39 );
      }
      v9 = v79;
      p_LowLimit = (unsigned __int64 *)(v28 + 24);
      *(_BYTE *)(v28 + 40) = 0;
      v10 = *(_NDIS_OBJECT_HEADER **)&v10[122].Type;
      v11 = *(void (__fastcall **)(void *, _NET_BUFFER_LIST *, unsigned int))&v27[116].Type;
      v12 = *(void **)&v27[118].Type;
    }
    v33 = (_NET_BUFFER_LIST *)*p_LowLimit;
    if ( *p_LowLimit )
    {
      *p_LowLimit = 0LL;
      do
      {
        v34 = ndisVerifierNdisDispatch;
        v35 = (unsigned int)v33->ChildRefCount;
        v36 = (_NET_BUFFER_LIST *)v33->Scratch;
        v33->ChildRefCount = 0;
        if ( v34 && v10->Type == 5 && *(_QWORD *)&v10[194].Type )
        {
          (*((void (__fastcall **)(void *, _NET_BUFFER_LIST *, _QWORD))v34 + 13))(v12, v33, 0LL);
        }
        else
        {
          v11(v12, v33, v35);
        }
        v33 = v36;
      }
      while ( v36 );
    }
  }
  else
  {
    if ( a1->Header.Type != 5 )
    {
LABEL_12:
      v11(v12, a2, a3);
      goto LABEL_13;
    }
    v80 = Size;
    v40 = KeGetPcr()->Prcb.Number << 12;
    v41 = *(_QWORD *)(v40 + qword_140125010);
    LowLimit = v41;
    HighLimit = *(_QWORD *)(v40 + qword_140125008);
    if ( (unsigned __int64)&retaddr >= HighLimit || v41 > (unsigned __int64)&retaddr )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v41 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v41 < v80 )
    {
      v45 = 24576;
      v76 = 0;
      LowLimit = (unsigned __int64)v10;
      HighLimit = (unsigned __int64)v12;
      v72 = v11;
      v73 = a2;
      v74 = 0LL;
      v75 = a3;
      if ( (unsigned int)Size > 0x6000 )
      {
        v45 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             ndisDataPathExpandStackCallback<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
             &LowLimit,
             v45,
             0,
             0LL) < 0 )
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(a2, a1->NblTracker, 0xA0uLL, 1u, 0);
        }
        p_Lock = (_NDIS_PACKET **)&a1->Lock;
        v47 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
        a1->LockThread = KeGetCurrentThread();
        p_SentNblsToComplete = (unsigned __int16 *)&a1->StackExpansionFallback.PendingWork.SentNblsToComplete;
        SentNblsToComplete = (_SLIST_HEADER *)a1->StackExpansionFallback.PendingWork.SentNblsToComplete;
        if ( SentNblsToComplete )
        {
          do
          {
            p_SentNblsToComplete = (unsigned __int16 *)SentNblsToComplete;
            SentNblsToComplete = (_SLIST_HEADER *)SentNblsToComplete->Alignment;
          }
          while ( SentNblsToComplete );
          p_Lock = (_NDIS_PACKET **)&a1->Lock;
        }
        *(_QWORD *)p_SentNblsToComplete = a2;
        ndisQueueStackExpansionFallbackWorkItem(a1);
        a1->LockThread = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)p_Lock, v47);
      }
    }
    else
    {
      if ( !ndisVerifierNdisDispatch || v10->Type != 5 || !*(_QWORD *)&v10[194].Type )
      {
        goto LABEL_12;
      }
      (*((void (__fastcall **)(void *, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 13))(v12, a2, 0LL);
    }
  }
LABEL_13:
  if ( (v8 & 0x100) != 0 )
  {
    v42 = Number;
    if ( Number == -1 )
    {
      v42 = KeGetPcr()->Prcb.Number;
    }
    v43 = (char *)p_Length + ndisPcwPerCpuDataStride * v42 + *(unsigned int *)ndisPcwOffsetToPerCpuData;
    v44 = __rdtsc();
    *((_QWORD *)v43 + 21) += (((unsigned __int64)HIDWORD(v44) << 32) | (unsigned int)v44) - *((_QWORD *)v43 + 46);
    *((_QWORD *)v43 + 46) = 0LL;
    if ( v59 != 2 )
    {
      KeLowerIrql(v59);
    }
  }
}
