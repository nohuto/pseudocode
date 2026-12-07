/*
 * XREFs of MiFlushTbList
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiBuildPhysicalPageFreeChain
 *     MiCalibrateTbFlush
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiCreateSystemPageTable
 *     MiCreateSystemPageTableTail
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLargePoolVa
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDecommitRemoveEnclaveReleaseLocks
 *     MiDeleteNonPagedPoolTail
 *     MiDeleteSystemPageTableTail
 *     MiDeleteVaTail
 *     MiDemoteValidLargePageOneLevel
 *     MiFastTrimWorkingSet
 *     MiFillSystemPtes
 *     MiFinishPteChangesInPageTable
 *     MiFlushCacheMdl
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushSingleTbEntry
 *     MiFlushTbAsNeeded
 *     MiFreeBootDriverPages
 *     MiFreeWsleList
 *     MiGetNextPageTablePte
 *     MiGetNextPageTableTail
 *     MiGetPteFromCopyList
 *     MiLargePageFault
 *     MiLockCode
 *     MiMapMdlWithLargePages
 *     MiMapMemoryDumpMdl
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPageBootRegistry
 *     MiProtectAweUnlock
 *     MiProtectFlushPayload
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiReadyReservedView
 *     MiReleaseLargePdeMappings
 *     MiReleasePteMappings
 *     MiReleasePtes
 *     MiReleaseTrimViewResources
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiReservePtes
 *     MiRevokeExecuteTail
 *     MiScrubLargeMappedPage
 *     MiSectionProtectAllPtes
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePagesYield
 *     MiSwitchToTransition
 *     MiTransformValidPteUsingAccessedBit
 *     MiTrimWorkingSetTail
 *     MiUnlockClonePageTable
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiUpdateOldWorkingSetPagesTail
 *     MiWalkPtesForWriteWatchState
 *     MiWalkVaRange
 *     MiWritePteHighLevelIsr
 *     MiZeroAndFlushAweLazyPtes
 *     MiZeroPageWorkMapping
 *     MmDeleteShadowMapping
 *     MmOutPageKernelStack
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapProtectedKernelPageRange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     HvlNotifyLongSpinWait
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushRangeTb
 *     KiFlushRangeWorker
 *     KiIpiSendRequest
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrepareFlushCurrentAffinity
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     memset_0
 *     VmFlushTb
 *     VmpFlushTb
 *     VslGetNestedPageProtectionFlags
 */

void __fastcall MiFlushTbList(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r13
  int v3; // edx
  int *v4; // r14
  _KPROCESS *Process; // rcx
  unsigned __int64 v6; // rax
  int v7; // ebx
  _BYTE *v8; // r8
  _DWORD *v9; // r10
  int v10; // eax
  unsigned int v11; // r12d
  int *v12; // r11
  unsigned int v13; // ecx
  __int64 v14; // r15
  int v15; // edi
  int v16; // eax
  char *v17; // rcx
  char v18; // bl
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 CurrentIrql; // r15
  volatile _KAFFINITY_EX *ActiveProcessors; // r9
  unsigned __int16 i; // cx
  unsigned __int64 v23; // r8
  unsigned __int8 v24; // r13
  unsigned int v25; // r13d
  int v26; // edi
  unsigned __int64 v27; // rbx
  __int64 v29; // r12
  unsigned __int64 v30; // r14
  __int64 v32; // r9
  int v33; // edi
  __int64 v34; // rax
  struct _KPRCB *v35; // rdi
  _DWORD *v36; // r13
  unsigned __int16 *p_Count; // r14
  volatile _KAFFINITY_EX *v38; // rbx
  unsigned __int16 Count; // ax
  unsigned __int16 v40; // dx
  unsigned __int16 Size; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // r8d
  __int64 v45; // rcx
  unsigned __int16 j; // cx
  unsigned __int64 v47; // rdx
  char v48; // r8
  unsigned __int64 v49; // r10
  volatile _KAFFINITY_EX *v50; // rdx
  _DWORD *v51; // r15
  int *v52; // rcx
  unsigned __int8 v53; // di
  unsigned int v54; // r14d
  unsigned int m; // edi
  unsigned __int8 v56; // di
  struct _KPRCB *v57; // rdi
  unsigned int v58; // ebx
  unsigned __int8 v59; // bl
  int v60; // edi
  _KPROCESS *v61; // rbx
  unsigned int v62; // r15d
  char *v63; // r12
  unsigned __int8 v64; // bl
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rdi
  unsigned int k; // ecx
  unsigned __int8 v70; // di
  char v71; // r15
  unsigned __int64 v72; // r14
  int v73; // edx
  __int64 v74; // rax
  void **v75; // r15
  unsigned __int64 v76; // rdi
  int v77; // r13d
  unsigned __int64 v78; // rbx
  __int64 v80; // r12
  unsigned __int64 v81; // r14
  signed __int32 v83[6]; // [rsp+8h] [rbp-100h] BYREF
  int v84; // [rsp+48h] [rbp-C0h]
  unsigned int v85; // [rsp+4Ch] [rbp-BCh]
  _DWORD *v86; // [rsp+50h] [rbp-B8h]
  int *v87; // [rsp+58h] [rbp-B0h]
  __int64 v88; // [rsp+60h] [rbp-A8h]
  int *v89; // [rsp+68h] [rbp-A0h]
  char *v90; // [rsp+70h] [rbp-98h]
  __int64 v91; // [rsp+78h] [rbp-90h]
  __int128 v92; // [rsp+80h] [rbp-88h] BYREF
  __int64 v93; // [rsp+90h] [rbp-78h]
  unsigned __int64 v94; // [rsp+98h] [rbp-70h]
  struct _KPRCB *v95; // [rsp+A0h] [rbp-68h]
  __int128 v96; // [rsp+A8h] [rbp-60h]
  __int128 v97; // [rsp+B8h] [rbp-50h]
  __int128 v98; // [rsp+C8h] [rbp-40h]
  __int128 v99; // [rsp+D8h] [rbp-30h]
  _BYTE v100[272]; // [rsp+E8h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 28);
  v2 = a1;
  v93 = a1;
  v85 = v1;
  if ( !v1 )
  {
    return;
  }
  v3 = *(unsigned __int8 *)(a1 + 24);
  v4 = (int *)(a1 + 8);
  if ( (_BYTE)v3 )
  {
    v6 = -1LL;
  }
  else
  {
    if ( *v4 == 1 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process[3].ProcessListEntry.Blink || (Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        v7 = *v4;
        v8 = (_BYTE *)(v2 + 16);
        v9 = (_DWORD *)(v2 + 16);
        v86 = (_DWORD *)(v2 + 16);
        v6 = -1LL;
        v84 = v7;
        goto LABEL_8;
      }
    }
    v6 = qword_140E2DB50;
  }
  v7 = *v4;
  v8 = (_BYTE *)(v2 + 16);
  v86 = (_DWORD *)(v2 + 16);
  v9 = (_DWORD *)(v2 + 16);
  v84 = v7;
  if ( v7 == 1 )
  {
LABEL_8:
    LODWORD(v88) = 0;
    goto LABEL_9;
  }
  LODWORD(v88) = ((*v8 & 4) != 0) + 1;
LABEL_9:
  if ( !*(_BYTE *)(v2 + 25) )
  {
    if ( (_BYTE)v3 || *(_QWORD *)(v2 + 32) < v6 && !*(_BYTE *)(v2 + 26) )
    {
      v87 = v4;
      v10 = *(_DWORD *)(v2 + 20);
      v11 = 1;
      v12 = v4;
      v13 = (_BYTE)v3 != 0 ? 0x80000000 : 0;
      v14 = 2147483652LL;
      if ( (v10 & 1) != 0 )
      {
        v13 = -2147483647;
        if ( !(_BYTE)v3 )
        {
          v13 = 1;
        }
      }
      else if ( (v10 & 2) != 0 )
      {
        v13 = -2147483646;
        if ( !(_BYTE)v3 )
        {
          v13 = 2;
        }
      }
      else if ( (v10 & 4) != 0 )
      {
        v13 = -2147483644;
        if ( !(_BYTE)v3 )
        {
          v13 = 4;
        }
      }
      v15 = v13 | 8;
      v16 = *(_DWORD *)v8;
      if ( (*(_DWORD *)(v2 + 20) & 0x100) == 0 )
      {
        v15 = v13;
      }
      v17 = (char *)(v2 + 40);
      v90 = (char *)(v2 + 40);
      LODWORD(v89) = v15;
      if ( (v16 & 1) == 0 )
      {
        v18 = 0;
        v86 = v9;
        LODWORD(CurrentPrcb) = 12;
        if ( (HvlEnlightenments & 4) != 0 )
        {
          if ( (HvlEnlightenments & 2) != 0 )
          {
            v24 = 1;
            goto LABEL_55;
          }
          if ( (KiFlushPcid & 3) == 1 )
          {
            v24 = 1;
            goto LABEL_55;
          }
          if ( (_DWORD)KeNumberProcessors_0 != 1 )
          {
            if ( (_DWORD)v88 )
            {
              v24 = 1;
            }
            else
            {
              _InterlockedOr(v83, 0);
              CurrentIrql = KeGetCurrentIrql();
              v91 = CurrentIrql;
              if ( (_BYTE)CurrentIrql != 12 )
              {
                __writecr8(0xCuLL);
              }
              if ( KiIrqlFlags )
              {
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
              }
              CurrentPrcb = KeGetCurrentPrcb();
              ActiveProcessors = CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
              for ( i = 0; i < ActiveProcessors->Count; ++i )
              {
                v23 = ActiveProcessors->Bitmap[i];
                if ( v23 && (i != CurrentPrcb->Group || v23 != CurrentPrcb->GroupSetMember) )
                {
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
                  }
                  v24 = 1;
                  goto LABEL_53;
                }
              }
              v24 = 0;
              if ( v85 )
              {
                LODWORD(CurrentPrcb) = v84;
                v25 = 0;
                v26 = __ROL4__(1, v84) & 6;
                do
                {
                  v27 = *(_QWORD *)(v93 + 8LL * v25 + 40);
                  if ( v26 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
                  {
                    if ( (KiFlushPcid & 2) != 0 )
                    {
                      *(_QWORD *)&v96 = 1LL;
                      *((_QWORD *)&v96 + 1) = v27;
                      _EAX = 0;
                      __asm { invpcid eax, [rbp+120h+var_180] }
                    }
                    else
                    {
                      KiSetUserTbFlushPending();
                      LODWORD(CurrentPrcb) = v84;
                    }
                  }
                  __invlpg((void *)v27);
                  v29 = 4096LL << (9 * ((unsigned __int8)(v27 >> 10) & 3u));
                  v30 = v27 & 0x3FF;
                  if ( (v27 & 0x3FF) != 0 )
                  {
                    do
                    {
                      v27 += v29;
                      if ( KiFlushPcid
                        && (unsigned int)((_DWORD)CurrentPrcb - 1) <= 1
                        && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
                      {
                        if ( (KiFlushPcid & 2) != 0 )
                        {
                          *(_QWORD *)&v97 = 1LL;
                          *((_QWORD *)&v97 + 1) = v27;
                          _EAX = 0;
                          __asm { invpcid eax, [rbp+120h+var_170] }
                        }
                        else
                        {
                          KiSetUserTbFlushPending();
                          LODWORD(CurrentPrcb) = v84;
                        }
                      }
                      __invlpg((void *)v27);
                      --v30;
                    }
                    while ( v30 );
                  }
                  ++v25;
                }
                while ( v25 < v85 );
                v15 = (int)v89;
                v24 = 0;
                LOBYTE(CurrentIrql) = v91;
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
              }
              v18 = 1;
LABEL_53:
              __writecr8((unsigned __int8)CurrentIrql);
              v9 = v86;
              v14 = 2147483652LL;
              v12 = v87;
              v17 = v90;
            }
LABEL_55:
            if ( v84 == 1 )
            {
              if ( *(_QWORD *)v17 < 0x7FFFFFFF0000uLL && KeGetCurrentThread()->ApcState.Process->SecureState.EntireField )
              {
                LODWORD(v32) = 1;
                v89 = v12;
                v4 = v12;
                v87 = v12;
                goto LABEL_81;
              }
            }
            else if ( !v84 && (v15 & 0x80000009) == 0x80000001 )
            {
              if ( (VslGetNestedPageProtectionFlags(0LL) & 0x4000) != 0 )
              {
                LODWORD(v32) = 2;
                v4 = v87;
                v89 = v87;
                goto LABEL_81;
              }
              v9 = v86;
              v12 = v87;
            }
            v89 = v12;
            v32 = 0LL;
            v87 = v12;
            v4 = v12;
            v86 = v9;
            if ( !v24 )
            {
              v33 = v84;
              goto LABEL_59;
            }
LABEL_81:
            v33 = v84;
            if ( KiKvaShadow )
            {
              v48 = v84 != 0;
              v49 = 0LL;
            }
            else if ( v84 == 1 )
            {
              v49 = KeGetCurrentThread()->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
              v48 = 0;
            }
            else
            {
              v49 = 0LL;
              v48 = 1;
            }
            if ( (_DWORD)v88 )
            {
              v50 = 0LL;
            }
            else
            {
              _InterlockedOr(v83, 0);
              v50 = KeGetCurrentThread()->ApcState.Process->ActiveProcessors;
            }
            v18 |= HvlFlushRangeListTb(v49, (__int64)v50, v48, v32, v24, v85, v90);
LABEL_59:
            if ( !v18 )
            {
              *(_QWORD *)&v92 = v90;
              *((_QWORD *)&v92 + 1) = __PAIR64__(v33, v85);
              v34 = KeGetCurrentIrql();
              v91 = v34;
              if ( (_BYTE)v34 != 12 )
              {
                __writecr8(0xCuLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(CurrentPrcb) = 12;
                KiRaiseIrqlProcessIrqlFlags(v34, (int)CurrentPrcb);
              }
              v35 = KeGetCurrentPrcb();
              v95 = v35;
              if ( !(_DWORD)v88 )
              {
                v36 = v86;
                v89 = v4;
                _InterlockedOr(v83, 0);
                p_Count = &v35->StaticAffinity.KeFlushTbAffinity.Count;
                v38 = v35->CurrentThread->ApcState.Process->ActiveProcessors;
                v35->StaticAffinity.KeFlushTbAffinity.Count = 1;
                v35->StaticAffinity.KeFlushTbAffinity.Size = 32;
                v35->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
                memset_0(&v35->StaticAffinity.KeRcuAffinity.8, 0, sizeof(v35->StaticAffinity.KeRcuAffinity.8));
                Count = v38->Count;
                v40 = 0;
                Size = v35->StaticAffinity.KeFlushTbAffinity.Size;
                v35->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
                if ( Count <= Size )
                {
                  Size = Count;
                }
                *p_Count = Size;
                if ( Size )
                {
                  do
                  {
                    v42 = v40++;
                    v35->StaticAffinity.KeFlushTbAffinity.Bitmap[v42] = v38->Bitmap[v42];
                  }
                  while ( v40 < Size );
                }
                for ( ;
                      v40 < v35->StaticAffinity.KeFlushTbAffinity.Size;
                      v35->StaticAffinity.KeFlushTbAffinity.Bitmap[v43] = 0LL )
                {
                  v43 = v40++;
                }
                v44 = *((_DWORD *)KiGlobalState + v35->Number);
                v45 = v44 >> 6;
                if ( *p_Count > (unsigned int)v45 )
                {
                  v35->StaticAffinity.KeFlushTbAffinity.Bitmap[(unsigned int)v45] = v35->StaticAffinity.KeFlushTbAffinity.Bitmap[v45] & ~(1LL << (v44 & 0x3F));
                }
                for ( j = 0; ; ++j )
                {
                  if ( j >= *p_Count )
                  {
                    v4 = v89;
                    v86 = v36;
                    goto LABEL_131;
                  }
                  v47 = v35->StaticAffinity.KeFlushTbAffinity.Bitmap[j];
                  if ( v47 )
                  {
                    if ( j != v35->Group )
                    {
                      v86 = v36;
LABEL_189:
                      v73 = 0;
                      v74 = 4LL;
LABEL_194:
                      KiIpiSendRequest((__int64)v35, v73, p_Count, &v92, v74);
                      v75 = (void **)v92;
                      v94 = v92 + 8LL * DWORD2(v92);
                      v76 = v94;
                      do
                      {
                        v77 = HIDWORD(v92);
                        v78 = (unsigned __int64)*v75;
                        if ( KiFlushPcid
                          && (unsigned int)(HIDWORD(v92) - 1) <= 1
                          && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
                        {
                          if ( (KiFlushPcid & 2) != 0 )
                          {
                            *(_QWORD *)&v98 = 1LL;
                            *((_QWORD *)&v98 + 1) = v78;
                            _EAX = 0;
                            __asm { invpcid eax, [rbp+120h+var_160] }
                          }
                          else
                          {
                            KiSetUserTbFlushPending();
                          }
                        }
                        __invlpg((void *)v78);
                        v80 = 4096LL << (9 * ((unsigned __int8)(v78 >> 10) & 3u));
                        v81 = v78 & 0x3FF;
                        if ( (v78 & 0x3FF) != 0 )
                        {
                          do
                          {
                            v78 += v80;
                            if ( KiFlushPcid
                              && (unsigned int)(v77 - 1) <= 1
                              && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
                            {
                              if ( (KiFlushPcid & 2) != 0 )
                              {
                                *(_QWORD *)&v99 = 1LL;
                                *((_QWORD *)&v99 + 1) = v78;
                                _EAX = 0;
                                __asm { invpcid eax, [rbp+120h+var_150] }
                              }
                              else
                              {
                                KiSetUserTbFlushPending();
                              }
                            }
                            __invlpg((void *)v78);
                            --v81;
                          }
                          while ( v81 );
                          v76 = v94;
                        }
                        ++v75;
                      }
                      while ( (unsigned __int64)v75 < v76 );
                      v57 = v95;
                      v58 = 0;
                      v4 = v89;
                      if ( v95->PacketBarrier )
                      {
                        while ( 2 )
                        {
                          if ( (++v58 & HvlLongSpinCountMask) != 0 || (HvlEnlightenments & 0x40) == 0 )
                          {
                            goto LABEL_134;
                          }
                          if ( KeGetCurrentIrql() >= 2u && KeGetCurrentPrcb()->SchedulerAssist )
                          {
                            v32 = (unsigned int)KeNumberProcessors_0;
                            for ( k = 0; k < (unsigned int)KeNumberProcessors_0; ++k )
                            {
                              CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[k];
                              if ( (CurrentPrcb->IdleState & 1) != 0 )
                              {
                                CurrentPrcb = (struct _KPRCB *)CurrentPrcb->SchedulerAssist;
                                if ( !CurrentPrcb || !CurrentPrcb->CpuID || !CurrentPrcb->CpuType )
                                {
                                  goto LABEL_161;
                                }
                              }
                            }
LABEL_134:
                            _mm_pause();
                          }
                          else
                          {
LABEL_161:
                            HvlNotifyLongSpinWait(v58);
                          }
                          if ( !v57->PacketBarrier )
                          {
                            goto LABEL_136;
                          }
                          continue;
                        }
                      }
                      goto LABEL_136;
                    }
                    if ( v47 != v35->GroupSetMember )
                    {
                      goto LABEL_189;
                    }
                  }
                }
              }
              if ( (unsigned int)KeNumberProcessors_0 > 1 )
              {
                v73 = 1;
                p_Count = 0LL;
                if ( (_DWORD)v88 != 1 )
                {
                  v14 = 4LL;
                }
                v74 = v14;
                goto LABEL_194;
              }
LABEL_131:
              KiFlushRangeWorker((__int64)&v92);
LABEL_136:
              v59 = v91;
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v91);
              }
              __writecr8(v59);
            }
            v60 = v84;
            if ( v84 == 1
              && VmTbFlushEnabled
              && (v61 = KeGetCurrentThread()->ApcState.Process, v61[3].ProcessListEntry.Blink) )
            {
              v70 = KeGetCurrentIrql();
              if ( v70 > 2u )
              {
                NT_ASSERT("OldIrql <= 2");
              }
              if ( v70 < 2u )
              {
                v70 = KeGetCurrentIrql();
                if ( v70 != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(CurrentPrcb) = 2;
                  KiRaiseIrqlProcessIrqlFlags(v70, (int)CurrentPrcb);
                }
              }
              v63 = v90;
              v62 = v85;
              VmpFlushTb((LONG *)v61[3].ProcessListEntry.Blink, v85, (unsigned __int64 *)v90);
              if ( v70 < 2u )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v70);
                }
                __writecr8(v70);
                v60 = v84;
              }
              else
              {
                v60 = v84;
              }
            }
            else
            {
              v62 = v85;
              v63 = v90;
            }
            if ( !ExTbFlushActive )
            {
              goto LABEL_94;
            }
            v64 = KeGetCurrentIrql();
            if ( v64 != 15 )
            {
              __writecr8(0xFuLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(CurrentPrcb) = 15;
              KiRaiseIrqlProcessIrqlFlags(v64, (int)CurrentPrcb);
            }
            CurrentThread = KeGetCurrentThread();
            if ( v60 != 1 )
            {
              guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, v62, v63);
              goto LABEL_91;
            }
            v66 = CurrentThread->ApcState.Process;
            v67 = v66[3].ActiveGroupPadding[1];
            v68 = v66[4].Padding[1];
            if ( v67 )
            {
              guard_dispatch_icall_no_overrides(v67, v62, v63, v32);
              if ( !v68 )
              {
                goto LABEL_91;
              }
            }
            else if ( !v68 )
            {
LABEL_91:
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v64);
              }
              __writecr8(v64);
LABEL_94:
              v52 = v87;
              v51 = v86;
              v2 = v93;
              goto LABEL_95;
            }
            guard_dispatch_icall_no_overrides(v68, v62, v63);
            goto LABEL_91;
          }
        }
        v24 = 0;
        goto LABEL_55;
      }
      if ( v7 == 1 )
      {
        if ( *(_QWORD *)v17 < 0x7FFFFFFF0000uLL && KeGetCurrentThread()->ApcState.Process->SecureState.EntireField )
        {
          goto LABEL_101;
        }
      }
      else if ( !v7 && (v15 & 0x80000009) == 0x80000001 && (VslGetNestedPageProtectionFlags(0LL) & 0x4000) != 0 )
      {
        v11 = 2;
LABEL_101:
        v53 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
        if ( (v11 || v53)
          && ((memset_0(v100, 0, 0x108uLL), !KiKvaShadow)
            ? (v7 != 1
             ? (v72 = 0LL, v71 = 1)
             : (v72 = KeGetCurrentThread()->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL, v71 = 0))
            : (v71 = v7 != 0, v72 = 0LL),
              KiPrepareFlushCurrentAffinity((__int64)v100),
              (unsigned __int8)HvlFlushRangeListTb(v72, (__int64)v100, v71, v11, v53, v85, (char *)(v2 + 40))) )
        {
          v54 = v85;
        }
        else
        {
          v54 = v85;
          for ( m = 0; m < v85; ++m )
          {
            KiFlushRangeTb(*(_QWORD *)(v2 + 8LL * m + 40), v7);
          }
        }
        v51 = v86;
        if ( VmTbFlushEnabled )
        {
          VmFlushTb(v54, (unsigned __int64 *)(v2 + 40), v7);
        }
        if ( ExTbFlushActive )
        {
          v56 = KeGetCurrentIrql();
          if ( v56 != 15 )
          {
            __writecr8(0xFuLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v3) = 15;
            KiRaiseIrqlProcessIrqlFlags(v56, v3);
          }
          ExFlushTb(v54, v2 + 40, v7);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v56);
          }
          __writecr8(v56);
        }
        v52 = v87;
        v4 = v87;
        goto LABEL_95;
      }
      v11 = 0;
      goto LABEL_101;
    }
    *(_BYTE *)(v2 + 25) = 1;
  }
  v51 = v86;
  v52 = v4;
LABEL_95:
  if ( *(_BYTE *)(v2 + 25) )
  {
    if ( (*v51 & 1) != 0 )
    {
      KeFlushCurrentTbOnly(*v52);
    }
    else
    {
      KeFlushTb(*v4, v88);
    }
  }
  *v51 &= 0xFFFFFFDB;
  *(_DWORD *)(v2 + 28) = 0;
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_WORD *)(v2 + 25) = 0;
}
