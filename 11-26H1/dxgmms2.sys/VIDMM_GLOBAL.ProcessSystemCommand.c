/*
 * XREFs of ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callers:
 *     ExecutePagingCommand
 *     VidMmSubmitPacket
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?CleanupPrimaryAllocation@VIDMM_GLOBAL@@QEAAEPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?DisableIoMmuIsolation@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DoDeferredUnlock@VIDMM_GLOBAL@@QEAAXXZ
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAVCVirtualAddressAllocator@@_K2E@Z
 *     ?FreeVPRReserve@VIDMM_SEGMENT@@QEAAXXZ
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MarkBlockAsAllocatedScrubPending@VIDMM_LINEAR_POOL@@QEAAXPEAX_K1@Z
 *     ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?ProcessUnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?PurgePageTables@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@@Z
 *     ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 *     ?SetDelayedEvictionTimerScheduled@VIDMM_GLOBAL@@QEAAXJ@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?TransferTransportBufferSystemCommand@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_TRANSPORT_BUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 *     ?TrimOfferCommitmentInternal@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UnmapAllPagingBuffers@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     NeedsApertureForLock
 *     VidSchSignalPagingFences
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::ProcessSystemCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_SYSTEM_COMMAND *a2,
        bool a3,
        unsigned __int64 a4,
        struct _VIDSCH_SYNC_OBJECT *a5)
{
  char v5; // r12
  unsigned int v7; // eax
  unsigned int v9; // ebx
  __int64 v10; // r15
  void (*v11)(void *); // r8
  const struct DXGSHAREDRESOURCE *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  char v16; // r9
  unsigned int v17; // r8d
  unsigned int v18; // r12d
  unsigned int i; // ebx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // r9
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rcx
  int updated; // eax
  struct VIDMM_DEVICE *v32; // rdx
  int v33; // eax
  __int64 v34; // rax
  CVirtualAddressAllocator *v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rcx
  VIDMM_GLOBAL *v38; // rcx
  __int64 *v39; // r13
  __int64 v40; // rbx
  __int64 v41; // r12
  int inited; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 **v46; // rbx
  struct VIDMM_ALLOC *v47; // rbx
  CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  __int64 v49; // rcx
  __int64 v50; // rcx
  unsigned int v51; // edx
  __int64 v52; // rcx
  __int64 v53; // rcx
  _DWORD *v54; // r12
  __int64 v55; // rdi
  struct DXGPUSHLOCKFAST *v56; // rbx
  __int64 v57; // rcx
  unsigned __int64 *v58; // rcx
  _DWORD *v59; // rax
  __int64 v60; // r9
  VIDMM_ALLOC *v61; // r10
  __int64 v62; // rdx
  __int64 v63; // r9
  __int64 v64; // r9
  __int64 v65; // r10
  struct VIDMM_ALLOC **v67; // [rsp+20h] [rbp-91h]
  bool v68[8]; // [rsp+50h] [rbp-61h] BYREF
  struct VIDMM_ALLOC *v69; // [rsp+58h] [rbp-59h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v70; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int64 v71; // [rsp+68h] [rbp-49h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp-41h] BYREF
  char v73; // [rsp+78h] [rbp-39h]
  unsigned __int64 *v74[2]; // [rsp+80h] [rbp-31h] BYREF
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-21h] BYREF

  v5 = a3;
  v70 = a5;
  v7 = *(_DWORD *)a2;
  v68[0] = a3;
  v71 = a4;
  v9 = 0;
  LODWORD(v10) = 0;
  VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, v7);
  v13 = *(int *)a2;
  if ( (int)v13 > 200 )
  {
    switch ( (_DWORD)v13 )
    {
      case 0xCD:
        VIDMM_GLOBAL::EvictOneAllocation(this, *((__int64 ****)a2 + 2), 1LL);
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 2) + 700LL));
        break;
      case 0xCE:
        v61 = (VIDMM_ALLOC *)*((_QWORD *)a2 + 2);
        if ( *(int *)(*((_QWORD *)a2 + 5) + 184LL) > 0
          && NeedsApertureForLock((__int64)this, *((_DWORD **)a2 + 5))
          && (*(_DWORD *)(v63 + 24) & 1) == 0 )
        {
          WdLogSingleEntry1(3LL, v62);
          WdLogGlobalForLineNumber = 10491;
          LODWORD(v10) = -1073741823;
          break;
        }
        if ( VIDMM_ALLOC::HasAnyResidencyReferences(v61) && *(_WORD *)(*(_QWORD *)(v64 + 392) + 8LL) < 2u )
        {
          v16 = 1;
          v17 = 0;
          v15 = v65;
LABEL_120:
          v68[0] = 0;
          v69 = 0LL;
          v33 = VIDMM_GLOBAL::PageInOneAllocation((__int64)this, v15, v17, v16, v68, (__int64 *)&v69, 0, -1LL);
          goto LABEL_121;
        }
        break;
      case 0xD8:
LABEL_112:
        VIDMM_SEGMENT::ProcessUnblockMemoryRanges(
          *((_QWORD *)a2 + 5),
          *((_BYTE *)a2 + 48),
          (__int64)v11,
          (__int64 *)a2 + 7);
        break;
      default:
        goto LABEL_111;
    }
  }
  else
  {
    if ( (_DWORD)v13 == 200 )
    {
      VIDMM_GLOBAL::VidMmOpCloseAllocationCommand((ADAPTER_RENDER **)this, *((__int64 ***)a2 + 2), (bool *)a2 + 48);
      goto LABEL_102;
    }
    if ( (int)v13 > 118 )
    {
      if ( (int)v13 > 128 )
      {
        if ( (_DWORD)v13 == 129 )
        {
          v54 = (_DWORD *)*((_QWORD *)a2 + 5);
          v55 = *(_QWORD *)v54;
          v56 = (struct DXGPUSHLOCKFAST *)(*(_QWORD *)v54 + 320LL);
          DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
            (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
            v56,
            g_Feature_IntelligentCarveout);
          DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
            (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v74,
            v56,
            !g_Feature_IntelligentCarveout);
          if ( !*(_DWORD *)(v55 + 184) )
          {
            v57 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((v54[15] >> 2) & 0x3F));
            (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v57 + 296LL))(v57, v54);
          }
          DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v74);
          if ( v73 )
          {
            v58 = PushLock;
            _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
            ExReleasePushLockSharedEx(v58, 0);
            KeLeaveCriticalRegion();
          }
          goto LABEL_100;
        }
        if ( (_DWORD)v13 != 130 )
        {
          if ( (_DWORD)v13 == 131 )
          {
            VIDMM_GLOBAL::DisableIoMmuIsolation(this);
            goto LABEL_102;
          }
          if ( (_DWORD)v13 != 132 )
          {
            if ( (_DWORD)v13 == 133 )
            {
              VIDMM_GLOBAL::TransferTransportBufferSystemCommand(
                (__int64)this,
                *((_QWORD *)a2 + 5),
                *((LARGE_INTEGER **)a2 + 6),
                *((_DWORD *)a2 + 14),
                *((unsigned __int64 **)a2 + 8));
              goto LABEL_102;
            }
            goto LABEL_111;
          }
          v50 = *((unsigned __int16 *)a2 + 20);
          v51 = *((_DWORD *)this + 1738);
          if ( (_WORD)v50 != 0xFFFF )
          {
            if ( (unsigned int)v50 >= v51 )
            {
              LODWORD(v10) = -1073741811;
              goto LABEL_102;
            }
            v53 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * v50);
            v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v53 + 56LL))(
                    v53,
                    *((unsigned __int16 *)a2 + 21));
            goto LABEL_121;
          }
          if ( v51 )
          {
            do
            {
              v52 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * (unsigned __int16)v9);
              LODWORD(v10) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v52 + 56LL))(
                               v52,
                               *((unsigned __int16 *)a2 + 21));
              if ( (int)v10 < 0 )
              {
                break;
              }
              LOWORD(v9) = v9 + 1;
            }
            while ( (unsigned int)(unsigned __int16)v9 < *((_DWORD *)this + 1738) );
          }
          goto LABEL_33;
        }
        v33 = VIDMM_GLOBAL::EnableIoMmuIsolation(this);
        goto LABEL_121;
      }
      if ( (_DWORD)v13 != 128 )
      {
        if ( (_DWORD)v13 != 120 )
        {
          switch ( (_DWORD)v13 )
          {
            case 'y':
              v47 = (struct VIDMM_ALLOC *)*((_QWORD *)a2 + 2);
              VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                          *(VIDMM_PROCESS **)(*(_QWORD *)v47 + 8LL),
                                          *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                          (*(_DWORD *)(***(_QWORD ***)v47 + 60LL) >> 2) & 0x3F);
              CVirtualAddressAllocator::FreeAllocMappedVaRangeList(VirtualAddressAllocator, v47);
              break;
            case '{':
              v46 = (__int64 **)*((_QWORD *)a2 + 5);
              if ( *((_BYTE *)a2 + 48) )
              {
                VIDMM_DEVICE::IndefinitelySuspend(v46, *((_BYTE *)a2 + 49));
                VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v46);
              }
              else
              {
                VIDMM_DEVICE::EnsureSchedulable((VIDMM_DEVICE *)v46, 0);
              }
              break;
            case '|':
              VIDMM_GLOBAL::TrimOfferCommitmentInternal(
                (struct _KTHREAD **)this,
                *((struct VIDMM_PROCESS **)a2 + 5),
                *((struct DXGDECOMMITITERATOR **)a2 + 6),
                *(union _D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS *)((char *)a2 + 56),
                *((struct VIDMM_GLOBAL_ALLOC **)a2 + 8),
                *((unsigned __int64 **)a2 + 9));
              goto LABEL_102;
            case '~':
              VIDMM_GLOBAL::MoveResourcesSysCommandHelper(
                (__int64)this,
                *((_DWORD *)a2 + 1),
                *((unsigned int *)a2 + 10),
                *((unsigned __int16 *)a2 + 22),
                (unsigned __int64)v67,
                *((_DWORD *)a2 + 14),
                *((_QWORD *)a2 + 8),
                *((_QWORD *)a2 + 9),
                *((_DWORD *)a2 + 20));
              goto LABEL_102;
            case '\x7F':
              if ( *((_DWORD *)this + 1738) )
              {
                do
                {
                  v45 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * (unsigned __int16)v9);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 136LL))(v45);
                  LOWORD(v9) = v9 + 1;
                }
                while ( (unsigned int)(unsigned __int16)v9 < *((_DWORD *)this + 1738) );
              }
              break;
            default:
              goto LABEL_111;
          }
          goto LABEL_33;
        }
        v33 = VIDMM_GLOBAL::FreeGpuVirtualAddressSystemCommand(
                this,
                *((LARGE_INTEGER **)a2 + 5),
                *((struct _KTHREAD ***)a2 + 6),
                *((_RTL_BALANCED_NODE **)a2 + 7),
                (unsigned __int64)v67,
                *((_BYTE *)a2 + 72));
        goto LABEL_121;
      }
      v49 = *((_QWORD *)a2 + 5);
      if ( *((_DWORD *)a2 + 12) )
      {
        VIDMM_SEGMENT::FreeVPRReserve((VIDMM_LINEAR_POOL **)v49);
      }
      else
      {
        VIDMM_LINEAR_POOL::MarkBlockAsAllocatedScrubPending(
          *(VIDMM_LINEAR_POOL **)(v49 + 256),
          *(unsigned __int64 **)(v49 + 472),
          *(_QWORD *)(v49 + 440) - *(_QWORD *)(v49 + 480),
          *(_QWORD *)(v49 + 440));
      }
    }
    else
    {
      if ( (_DWORD)v13 != 118 )
      {
        if ( (int)v13 <= 110 )
        {
          if ( (_DWORD)v13 == 110 )
          {
            if ( !*((_DWORD *)this + 1738) )
            {
              goto LABEL_102;
            }
            do
            {
              v29 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v9);
              LODWORD(v10) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 128LL))(v29);
              if ( (int)v10 < 0 )
              {
                break;
              }
              ++v9;
            }
            while ( v9 < *((_DWORD *)this + 1738) );
          }
          else
          {
            v14 = (unsigned int)(v13 - 101);
            if ( (_DWORD)v13 != 101 )
            {
              if ( (_DWORD)v13 != 102 )
              {
                if ( (_DWORD)v13 == 103 )
                {
                  VIDMM_GLOBAL::CleanupPrimaryAllocation(this, *((struct VIDMM_GLOBAL_ALLOC **)a2 + 5));
                  goto LABEL_102;
                }
                if ( (_DWORD)v13 != 104 )
                {
                  if ( (_DWORD)v13 == 105 )
                  {
                    VIDMM_GLOBAL::EvictOneAllocation(this, *((__int64 ****)a2 + 2), 0LL);
                    goto LABEL_102;
                  }
                  if ( (_DWORD)v13 == 106 )
                  {
                    VIDMM_GLOBAL::ReportVidMmStateWorker(this, (unsigned int)(v13 - 105), (__int64)v11, v12);
                    goto LABEL_102;
                  }
                  goto LABEL_111;
                }
                v15 = *((_QWORD *)a2 + 2);
                v16 = 0;
                v17 = 4;
                goto LABEL_120;
              }
              v18 = 0;
              for ( i = *((_DWORD *)a2 + 10); v18 < *((_DWORD *)this + 1738); ++v18 )
              {
                v20 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v18);
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 112LL))(
                  v20,
                  i,
                  *((_QWORD *)a2 + 7),
                  *((_QWORD *)a2 + 6));
              }
              if ( (i & 8) == 0 )
              {
                VIDMM_GLOBAL::PurgePageTables((__int64)this, i, v11, v12);
                v9 = 1;
                VIDMM_GLOBAL::DoDeferredUnlock(this, v21, v22);
LABEL_101:
                v5 = v68[0];
                goto LABEL_102;
              }
LABEL_100:
              v9 = 0;
              goto LABEL_101;
            }
            if ( *((_DWORD *)this + 11346) && KeCancelTimer((PKTIMER)((char *)this + 45320)) )
            {
              VIDMM_GLOBAL::SetDelayedEvictionTimerScheduled(this);
            }
            if ( *((_DWORD *)this + 1738) )
            {
              do
              {
                v23 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v9);
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 120LL))(v23, v14);
                v24 = *((_DWORD *)this + 1738);
                ++v9;
              }
              while ( v9 < v24 );
              v25 = 0LL;
              v26 = 0;
              if ( v24 )
              {
                do
                {
                  v27 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v26);
                  v28 = *(_BYTE *)(v27 + 573);
                  if ( (v28 & 2) != 0 )
                  {
                    v25 |= 1LL << v26;
                    *(_BYTE *)(v27 + 573) = v28 & 0xFD;
                  }
                  ++v26;
                }
                while ( v26 < *((_DWORD *)this + 1738) );
              }
            }
            else
            {
              v25 = 0LL;
            }
            VIDMM_GLOBAL::RecommitGpuVirtualAddresses(this, v25);
          }
LABEL_33:
          v9 = 0;
          goto LABEL_102;
        }
        switch ( (_DWORD)v13 )
        {
          case 'p':
            v39 = (__int64 *)*((_QWORD *)a2 + 5);
            v40 = *v39;
            v41 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(*v39 + 60) >> 2) & 0x3F));
            if ( (*(_DWORD *)(*v39 + 64) & 1) != 0 )
            {
              VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
              LOBYTE(v67) = 0;
              (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD, _QWORD))(*(_QWORD *)v41 + 240LL))(
                v41,
                v40,
                0LL,
                0LL,
                (_DWORD)v67,
                0LL);
              VIDMM_GLOBAL::FlushPagingBufferInternal(this, (*(_DWORD *)(*v39 + 60) >> 2) & 0x3F, 0, 0LL, 0LL, 0, 0);
            }
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 216LL))(v41, v40);
            v9 = 0;
            goto LABEL_101;
          case 'q':
            v69 = 0LL;
            v33 = VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
                    this,
                    (struct _VIDMM_SYSTEM_COMMAND *)((char *)a2 + 40),
                    &v69);
            break;
          case 'r':
            v37 = *((_QWORD *)this + 5064);
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(*(PRKPROCESS *)(v37 + 16), &ApcState);
            *((_QWORD *)a2 + 5) = *((_QWORD *)this + 5064);
            updated = VIDMM_GLOBAL::UncommitVirtualAddressRangeSystemCommand(v38, a2);
            goto LABEL_52;
          case 's':
            v34 = *((_QWORD *)a2 + 6);
            v35 = *(CVirtualAddressAllocator **)(v34 + 24);
            if ( v35 )
            {
              if ( *((_QWORD *)a2 + 5) )
              {
                v36 = *((_QWORD *)this + 5064);
                memset(&ApcState, 0, sizeof(ApcState));
                KeStackAttachProcess(*(PRKPROCESS *)(v36 + 16), &ApcState);
                CVirtualAddressAllocator::DestroyVaAllocator(v35);
                KeUnstackDetachProcess(&ApcState);
              }
              else
              {
                CVirtualAddressAllocator::DestroyVaAllocator(*(CVirtualAddressAllocator **)(v34 + 24));
              }
              *(_QWORD *)(*((_QWORD *)a2 + 6) + 24LL) = 0LL;
            }
            goto LABEL_33;
          case 't':
            v32 = (struct VIDMM_DEVICE *)*((_QWORD *)a2 + 3);
            v68[0] = 0;
            v69 = 0LL;
            v33 = VIDMM_GLOBAL::PageInDeviceInternal(this, v32, 0, v68, &v69);
            break;
          case 'u':
            v30 = *((_QWORD *)this + 5064);
            memset(&ApcState, 0, sizeof(ApcState));
            KeStackAttachProcess(*(PRKPROCESS *)(v30 + 16), &ApcState);
            updated = VIDMM_GLOBAL::VidMmUpdateContextAllocationCb(
                        this,
                        *((const struct _DXGKARGCB_UPDATECONTEXTALLOCATION **)a2 + 5),
                        1);
LABEL_52:
            LODWORD(v10) = updated;
            KeUnstackDetachProcess(&ApcState);
            goto LABEL_102;
          default:
LABEL_111:
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 23LL, -1073741811LL, (__int64)this, v13);
            WdLogGlobalForLineNumber = 217;
            goto LABEL_112;
        }
LABEL_121:
        LODWORD(v10) = v33;
        goto LABEL_102;
      }
      inited = VIDMM_GLOBAL::InitPagingProcessVaSpace(this, *((_DWORD *)a2 + 1), 0);
      v10 = inited;
      if ( inited < 0 )
      {
        WdLogSingleEntry1(1LL, inited);
        WdLogGlobalForLineNumber = 10713;
        DxgkLogInternalTriageEvent(
          v43,
          0x40000LL,
          v44,
          (__int64)L"Failed to initialize paging process. Status=0x%.8x",
          v10,
          0LL,
          0LL,
          0LL);
      }
    }
  }
LABEL_102:
  v59 = (_DWORD *)*((_QWORD *)a2 + 4);
  if ( v59 )
  {
    *v59 = v10;
  }
  if ( v9 )
  {
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0, 0LL, 0LL);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
    VIDMM_GLOBAL::UnmapAllPagingBuffers(this);
    if ( v5 )
    {
      VidSchSignalPagingFences(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), &v70, &v71, v60, 0xFFFFFFFF, 0);
    }
    else
    {
      KeSetEvent(*((PRKEVENT *)a2 + 1), 0, 0);
    }
  }
  else
  {
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, *((struct _KEVENT **)a2 + 1), v5, v71, v70);
  }
  if ( *(_DWORD *)a2 == 200 )
  {
    KeSetEvent((PRKEVENT)(*((_QWORD *)a2 + 2) + 72LL), 0, 0);
  }
  return (unsigned int)v10;
}
