/*
 * XREFs of ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMCoIndicateReceiveNetBufferListsToNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisSynchReturnPacketsForTranslation@@YAXPEAXPEAU_NDIS_PACKET@@@Z
 *     ndisDoPeriodicReceivesIndication
 *     ndisEmptyPeriodicReceivesQueue
 *     ndisMQueueReceiveNetBufferLists
 *     ndisReturnPacketToNetBufferList
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerCanNblBeTracked@@YA_NPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSourceHandleFromOwner@@YAPEAXT_NDIS_NBL_TRACKER_OWNER@@@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBufferList
 */

void __fastcall ndisReturnNetBufferListsInternal(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        struct _NDIS_OPEN_BLOCK *a4)
{
  unsigned __int64 v4; // r12
  struct _NET_BUFFER_LIST *v6; // rsi
  struct _NET_BUFFER_LIST *i; // rcx
  struct _NET_BUFFER_LIST *v9; // r15
  struct _NET_BUFFER_LIST *v10; // rbx
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v12; // rdi
  _MDL *CurrentMdl; // r14
  unsigned __int64 v14; // rdi
  unsigned int v15; // r15d
  unsigned __int64 NblTracker; // rcx
  __int64 v17; // r13
  char v18; // r8
  __int64 v19; // r12
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rbx
  struct _NET_BUFFER_LIST *v22; // rax
  struct _NET_BUFFER_LIST *v23; // r13
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // ebx
  unsigned int Number; // r13d
  unsigned __int64 v28; // r15
  void (__fastcall *v29)(unsigned __int64, unsigned __int64, __int64); // rdi
  unsigned __int64 v30; // r14
  unsigned __int64 v31; // r12
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  char *v34; // r8
  unsigned __int64 v35; // rax
  unsigned __int64 *p_LowLimit; // rbx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rbp
  __int64 v39; // rsi
  unsigned __int64 v40; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v41; // rax
  __int64 v42; // r8
  unsigned __int64 v43; // rbx
  int v44; // ecx
  unsigned __int64 *p_Lock; // rbx
  KIRQL v46; // di
  _NET_BUFFER_LIST **p_ReceivedNblsToComplete; // rcx
  _NET_BUFFER_LIST *ReceivedNblsToComplete; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v49; // rax
  __int64 v50; // r8
  unsigned __int64 v51; // rsi
  unsigned __int64 v52; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v53; // rax
  __int64 v54; // r8
  unsigned __int64 v55; // rbx
  struct _NET_BUFFER_LIST *Alignment; // rax
  ULONG_PTR v57; // rdi
  __int64 v58; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // rdx
  __int64 v61; // rcx
  struct _NET_BUFFER_LIST *v62; // rax
  int v63; // [rsp+30h] [rbp-98h]
  struct _NET_BUFFER_LIST *v64; // [rsp+38h] [rbp-90h]
  __int64 v65; // [rsp+40h] [rbp-88h]
  unsigned __int64 v66; // [rsp+40h] [rbp-88h]
  unsigned __int64 v67; // [rsp+48h] [rbp-80h]
  Rtl::KString *value; // [rsp+50h] [rbp-78h]
  unsigned __int64 LowLimit; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 HighLimit; // [rsp+68h] [rbp-60h] BYREF
  void (__fastcall *v71)(unsigned __int64, unsigned __int64, __int64); // [rsp+70h] [rbp-58h]
  struct _NET_BUFFER_LIST *v72; // [rsp+78h] [rbp-50h]
  __int64 v73; // [rsp+80h] [rbp-48h]
  unsigned int v74; // [rsp+88h] [rbp-40h]
  int v75; // [rsp+8Ch] [rbp-3Ch]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  char v77; // [rsp+D0h] [rbp+8h]
  KIRQL v78; // [rsp+D8h] [rbp+10h]
  unsigned int v79; // [rsp+E0h] [rbp+18h]

  v79 = a3;
  v78 = 2;
  v6 = a2;
  value = 0LL;
  LOBYTE(v63) = 0;
  if ( LODWORD(a1->FilterFriendlyName) || *(_DWORD *)&a1->Ref.ReferenceCount )
  {
    v63 = *(_DWORD *)&a1->Ref.ReferenceCount;
    value = a1->FilterInstanceName.__ptr_.__value_;
    if ( !value )
    {
      value = a1->FilterInstanceName.__ptr_.__value_;
    }
  }
  for ( i = a2; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
  {
    i->Flags = i->Flags & 0xFFFFFFF4 | 8;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1401257C0 )
  {
    Alignment = a2;
    if ( a2 )
    {
      if ( byte_1401257C0 )
      {
        do
        {
          Alignment->NetBufferListInfo[13] = 0LL;
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        }
        while ( Alignment );
      }
      else
      {
        do
        {
          Alignment->NetBufferListInfo[13] = (void *)((unsigned __int64)Alignment->NetBufferListInfo[13] | 0x8000000000000000uLL);
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        }
        while ( Alignment );
      }
    }
  }
  if ( *(_DWORD *)&a1[2].XState )
  {
    v9 = 0LL;
    v4 = 0LL;
    if ( a2 )
    {
      do
      {
        v10 = (struct _NET_BUFFER_LIST *)v6->Link.Alignment;
        v6->Link.Alignment = 0LL;
        if ( v6->NdisPoolHandle == PoolHandle )
        {
          _InterlockedDecrement((volatile signed __int32 *)&a1[2].XState);
          FirstNetBuffer = v6->FirstNetBuffer;
          v12 = (_NPAGED_LOOKASIDE_LIST *)v6->MiniportReserved[1];
          CurrentMdl = FirstNetBuffer->CurrentMdl;
          if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
          {
            MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
          }
          if ( v12 )
          {
            ExFreeToNPagedLookasideList(v12, CurrentMdl);
          }
          else
          {
            ExFreePoolWithTag(CurrentMdl, 0);
          }
          NdisFreeNetBufferList(v6);
        }
        else
        {
          if ( v9 )
          {
            *(_QWORD *)v4 = v6;
          }
          else
          {
            v9 = v6;
          }
          v4 = (unsigned __int64)v6;
        }
        v6 = v10;
      }
      while ( v10 );
      LOBYTE(a3) = v79;
    }
    v6 = v9;
  }
  if ( v6 )
  {
    if ( !*(_DWORD *)ndisNblTrackerMode )
    {
      goto LABEL_34;
    }
    v14 = *(_QWORD *)&a1[1].NicSwitchHwCapabilities.MaxNumQueuePairsForDefaultVPort;
    v15 = a3 & 1;
    if ( a4 )
    {
      NblTracker = (unsigned __int64)a4->NblTracker;
    }
    else
    {
      NblTracker = 0LL;
    }
    v17 = ndisNblTrackerEpoch;
    v18 = 0;
    v67 = NblTracker;
    v19 = 0LL;
    v65 = 0LL;
    LowLimit = 0LL;
    v77 = 0;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v6, NblTracker, 0x87u, v14, v15);
      NblTracker = v67;
      v18 = 0;
    }
    v20 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
    v21 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v14 & 1) != 0 )
    {
      v21 = (2 * v17) ^ (v14 ^ (2 * v17)) & 0xFFFFFFFFFFFFFFFDuLL;
      v20 = *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    v22 = v6;
    v23 = v6;
    v64 = v6;
LABEL_27:
    if ( !v23 )
    {
      v4 = v19 - LowLimit;
      if ( (v21 & 1) == 0 || !v4 )
      {
        goto LABEL_33;
      }
      if ( (_BYTE)v15 || v18 )
      {
        v24 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !(_BYTE)v15 )
        {
          goto LABEL_54;
        }
      }
      else
      {
        if ( KeGetCurrentIrql() != 2 )
        {
          v24 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_54:
          _InterlockedAdd64((volatile signed __int64 *)(v24 + 8), v4);
LABEL_33:
          LOBYTE(a3) = v79;
LABEL_34:
          v26 = a3 & 1;
          if ( (v63 & 0x20) != 0 )
          {
            if ( (a3 & 1) == 0 )
            {
              v78 = KfRaiseIrql(2u);
            }
            Number = KeGetPcr()->Prcb.Number;
            *(wchar_t **)((char *)&value[21].Buffer
                        + ndisPcwPerCpuDataStride * Number
                        + *(unsigned int *)ndisPcwOffsetToPerCpuData) = (wchar_t *)__rdtsc();
          }
          else
          {
            Number = -1;
          }
          v28 = *(_QWORD *)&a1[1].NicSwitchCurrentCapabilities.Flags;
          v29 = *(void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))&a1[1].NicSwitchCurrentCapabilities.NdisReserved14;
          v30 = *(_QWORD *)&a1[1].NicSwitchHwCapabilities.NumberOfIndirectionTableEntriesForDefaultVPort;
          if ( *(_BYTE *)v28 == 17 )
          {
            goto LABEL_44;
          }
          if ( v26 || KeGetCurrentIrql() == 2 )
          {
            LODWORD(v4) = KeGetPcr()->Prcb.Number;
            p_LowLimit = &LowLimit;
            v71 = 0LL;
            v6->Scratch = 0LL;
            LowLimit = (unsigned __int64)v6;
            HighLimit = (unsigned __int64)v6;
            v6->ChildRefCount = v79;
            while ( *(_BYTE *)v28 == 5 )
            {
              v37 = *p_LowLimit;
              if ( !*p_LowLimit )
              {
                break;
              }
              v38 = v28;
              v39 = *(_QWORD *)(v28 + 424) + 96 * v4;
              if ( *(_BYTE *)(v39 + 88) )
              {
                *p_LowLimit = 0LL;
                do
                {
                  v49 = ndisVerifierNdisDispatch;
                  v50 = *(unsigned int *)(v37 + 132);
                  v51 = *(_QWORD *)(v37 + 112);
                  *(_DWORD *)(v37 + 132) = 0;
                  if ( v49 && *(_BYTE *)v28 == 5 && *(_QWORD *)(v28 + 776) )
                  {
                    (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v49 + 17))(v30, v37, v50);
                  }
                  else
                  {
                    v29(v30, v37, v50);
                  }
                  v37 = v51;
                }
                while ( v51 );
                break;
              }
              *(_BYTE *)(v39 + 88) = 1;
              v40 = *p_LowLimit;
              *p_LowLimit = 0LL;
              if ( v40 )
              {
                do
                {
                  v41 = ndisVerifierNdisDispatch;
                  v42 = *(unsigned int *)(v40 + 132);
                  v43 = *(_QWORD *)(v40 + 112);
                  *(_DWORD *)(v40 + 132) = 0;
                  if ( v41 && *(_BYTE *)v28 == 5 && *(_QWORD *)(v28 + 776) )
                  {
                    (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v41 + 17))(v30, v40, v42);
                  }
                  else
                  {
                    v29(v30, v40, v42);
                  }
                  v40 = v43;
                }
                while ( v43 );
              }
              *(_BYTE *)(v39 + 88) = 0;
              p_LowLimit = (unsigned __int64 *)(v39 + 72);
              v28 = *(_QWORD *)(v28 + 552);
              v29 = *(void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))(v38 + 528);
              v30 = *(_QWORD *)(v38 + 536);
            }
            v52 = *p_LowLimit;
            if ( *p_LowLimit )
            {
              *p_LowLimit = 0LL;
              do
              {
                v53 = ndisVerifierNdisDispatch;
                v54 = *(unsigned int *)(v52 + 132);
                v55 = *(_QWORD *)(v52 + 112);
                *(_DWORD *)(v52 + 132) = 0;
                if ( v53 && *(_BYTE *)v28 == 5 && *(_QWORD *)(v28 + 776) )
                {
                  (*((void (__fastcall **)(unsigned __int64, unsigned __int64, __int64))v53 + 17))(v30, v52, v54);
                }
                else
                {
                  v29(v30, v52, v54);
                }
                v52 = v55;
              }
              while ( v55 );
            }
            goto LABEL_45;
          }
          if ( a1->Header.Type != 5 )
          {
            goto LABEL_44;
          }
          v31 = (unsigned int)Size;
          v32 = KeGetPcr()->Prcb.Number << 12;
          v33 = *(_QWORD *)(v32 + qword_140125010);
          LowLimit = v33;
          HighLimit = *(_QWORD *)(v32 + qword_140125008);
          if ( (unsigned __int64)&retaddr >= HighLimit || v33 > (unsigned __int64)&retaddr )
          {
            IoGetStackLimits(&LowLimit, &HighLimit);
            v33 = LowLimit;
          }
          if ( (unsigned __int64)&retaddr - v33 < v31 )
          {
            v44 = 24576;
            v75 = 0;
            LowLimit = v28;
            HighLimit = v30;
            v71 = v29;
            v72 = v6;
            v73 = 0LL;
            v74 = v79;
            if ( (unsigned int)Size > 0x6000 )
            {
              v44 = Size;
            }
            if ( KeExpandKernelStackAndCalloutEx(
                   ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
                   &LowLimit,
                   v44,
                   0,
                   0LL) < 0 )
            {
              if ( *(_DWORD *)ndisNblTrackerMode )
              {
                ndisNblTrackerTransferOwnershipInternal(v6, a1->NblTracker, 0xA0uLL, 1u, 0);
              }
              p_Lock = &a1->Lock;
              v46 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
              a1->LockThread = KeGetCurrentThread();
              p_ReceivedNblsToComplete = &a1->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
              ReceivedNblsToComplete = a1->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
              if ( ReceivedNblsToComplete )
              {
                do
                {
                  p_ReceivedNblsToComplete = &ReceivedNblsToComplete->Next;
                  ReceivedNblsToComplete = (_NET_BUFFER_LIST *)ReceivedNblsToComplete->Link.Alignment;
                }
                while ( ReceivedNblsToComplete );
                p_Lock = &a1->Lock;
              }
              *p_ReceivedNblsToComplete = v6;
              ndisQueueStackExpansionFallbackWorkItem(a1);
              a1->LockThread = 0LL;
              KeReleaseSpinLock(p_Lock, v46);
            }
            goto LABEL_45;
          }
          if ( ndisVerifierNdisDispatch && *(_BYTE *)v28 == 5 && *(_QWORD *)(v28 + 776) )
          {
            (*((void (__fastcall **)(unsigned __int64, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 17))(
              v30,
              v6,
              v79);
          }
          else
          {
LABEL_44:
            v29(v30, (unsigned __int64)v6, v79);
          }
LABEL_45:
          if ( (v63 & 0x20) != 0 )
          {
            if ( Number == -1 )
            {
              Number = KeGetPcr()->Prcb.Number;
            }
            v34 = (char *)value + ndisPcwPerCpuDataStride * Number + *(unsigned int *)ndisPcwOffsetToPerCpuData;
            v35 = __rdtsc();
            *((_QWORD *)v34 + 18) += (((unsigned __int64)HIDWORD(v35) << 32) | (unsigned int)v35)
                                   - *((_QWORD *)v34 + 43);
            *((_QWORD *)v34 + 43) = 0LL;
            if ( v78 != 2 )
            {
              KeLowerIrql(v78);
            }
          }
          return;
        }
        v24 = 16 * ((v21 >> 1) & 1) + (v21 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      }
      v25 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(v25 + *(_QWORD *)v24) += v4;
      goto LABEL_33;
    }
    v57 = (ULONG_PTR)v23->NetBufferListInfo[27];
    while ( 1 )
    {
      if ( !v23 || v23->NetBufferListInfo[27] != (void *)v57 )
      {
        v59 = v65 - v19;
        v66 = v65 - v19;
        if ( (v57 & 1) == 0 || !v59 )
        {
          goto LABEL_107;
        }
        if ( (_BYTE)v15 || v77 )
        {
          v60 = 16 * ((v57 >> 1) & 1) + (v57 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          if ( !(_BYTE)v15 )
          {
            goto LABEL_116;
          }
          goto LABEL_105;
        }
        v77 = 1;
        if ( KeGetCurrentIrql() == 2 )
        {
          LOBYTE(v15) = 1;
          v60 = 16 * ((v57 >> 1) & 1) + (v57 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_105:
          v61 = KeGetPcr()->Prcb.Number << 12;
          *(_QWORD *)(v61 + *(_QWORD *)v60) += v66;
          goto LABEL_106;
        }
        LOBYTE(v15) = 0;
        v60 = 16 * ((v57 >> 1) & 1) + (v57 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_116:
        _InterlockedAdd64((volatile signed __int64 *)(v60 + 8), v66);
LABEL_106:
        v22 = v64;
LABEL_107:
        NblTracker = v67;
        v18 = v77;
        v65 = v19;
        goto LABEL_27;
      }
      if ( g_featureNdisDetectCircularNblChain && v22 )
      {
        v62 = (struct _NET_BUFFER_LIST *)v22->Link.Alignment;
        v64 = v62;
        if ( v62 )
        {
          v62 = (struct _NET_BUFFER_LIST *)v62->Link.Alignment;
          v64 = v62;
        }
        if ( v23 == v62 )
        {
          ndisBugCheckEx(0x32uLL, 5uLL, v57, (ULONG_PTR)v23);
        }
      }
      if ( v57 )
      {
        if ( (v57 & 4) != 0 )
        {
          goto LABEL_121;
        }
      }
      else if ( !v23->SourceHandle )
      {
        v23->SourceHandle = (void *)ndisSourceHandleFromOwner(NblTracker & 0xFFFFFFFFFFFFFFFDuLL);
      }
      if ( !ndisNblTrackerCanNblBeTracked(v23) )
      {
LABEL_121:
        v58 = v21 | 4;
        goto LABEL_100;
      }
      if ( v23->SourceHandle != (void *)v20 || v23->ParentNetBufferList )
      {
        ++v19;
        v58 = v21;
      }
      else
      {
        ++LowLimit;
        v58 = 24LL;
        ++v19;
      }
LABEL_100:
      NblTracker = v67;
      v23->NetBufferListInfo[27] = (void *)v58;
      v23 = (struct _NET_BUFFER_LIST *)v23->Link.Alignment;
      v22 = v64;
    }
  }
}
