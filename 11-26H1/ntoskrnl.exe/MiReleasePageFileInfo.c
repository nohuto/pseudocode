/*
 * XREFs of MiReleasePageFileInfo
 * Callers:
 *     MiActOnPte
 *     MiBuildReservationCluster
 *     MiCombineInitialFinish
 *     MiCompleteSecureProcessFault
 *     MiCompleteTransitionPfnFault
 *     MiDecommitHandlePageFileFormatPte
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDeleteClusterPage
 *     MiDeleteMergedPte
 *     MiDeleteTransitionPte
 *     MiDiscardPte
 *     MiDiscardPteTransitionPage
 *     MiFreeModifiedReservations
 *     MiFreeReservationRun
 *     MiHandleForkPagefilePte
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiHardFaultPageRelease
 *     MiInPageSingleKernelStack
 *     MiInsertPurgedPages
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageAndSetDirty
 *     MiLockPageTablePage
 *     MiMakeOutswappedPageResident
 *     MiMakeProtoPoolReadOnly
 *     MiMakePteClean
 *     MiMigratePfn
 *     MiOutSwapWorkingSetPte
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiProbeUnlockPage
 *     MiProcessWsInSwapFault
 *     MiProtectPagedPool
 *     MiProtoFaultGetProtection
 *     MiPurgeSubsection
 *     MiReleasePageFileSpace
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplaceImportEntry
 *     MiReservePageFileSpace
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiScanPagefileSpace
 *     MiSectionProtectPageFilePte
 *     MiSetPagesModified
 *     MiSetSystemCodeProtection
 *     MiStoreMarkLockedPagesModified
 *     MiStoreWriteModifiedPagePostIssue
 *     MiStoreWriteProcessFailedPages
 *     MiTrimSystemImagePages
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnlockStoreLockedPages
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkImageReleasePage
 *     MiWalkVaRange
 *     MiWriteComplete
 *     MiWriteCompletePfn
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmDbgMarkPfnModifiedWorker
 *     MmSetAddressRangeModifiedEx
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCoalescePageFileBitmapsCache
 *     MiFlushSingleTbEntry
 *     MiPageHashBugCheck
 *     MiUpdatePageFileHighInPte
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiReleasePageFileInfo(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  __int64 v8; // rsi
  volatile signed __int32 *v9; // r14
  unsigned int v10; // r12d
  volatile signed __int32 i; // ecx
  __int64 v12; // r12
  int v13; // r11d
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  char v16; // r8
  __int64 v17; // r10
  int v18; // ecx
  unsigned __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rbx
  int j; // r9d
  unsigned int k; // r8d
  LONG *v24; // rcx
  int v25; // ecx
  unsigned __int64 v26; // r10
  __int64 *v27; // r9
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  int v30; // edx
  _SLIST_ENTRY *Next; // rax
  int v32; // rcx^4
  unsigned int v33; // r11d
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  unsigned __int64 updated; // rax
  unsigned __int64 *v38; // r9
  int v39; // eax
  PSLIST_ENTRY ListEntry[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  KIRQL v42; // [rsp+80h] [rbp+8h]
  int v43; // [rsp+88h] [rbp+10h]
  int v45; // [rsp+98h] [rbp+20h]

  if ( !qword_140E2DB00 || (a2 & 0x10) != 0 )
  {
    v4 = a2;
  }
  else
  {
    v4 = a2 & qword_140E2DB08;
  }
  v5 = HIDWORD(v4);
  v6 = (a2 >> 2) & 1;
  v7 = (a2 >> 3) & 1;
  v43 = 0;
  v8 = *(_QWORD *)(a1 + 8LL * ((unsigned __int16)a2 >> 12) + 22304);
  v45 = a3 & 1;
  v9 = (volatile signed __int32 *)(v8 + 200);
  if ( (a3 & 1) != 0 )
  {
    v42 = 17;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v10 = 0;
      if ( _interlockedbittestandset(v9, 0x1Fu) )
      {
        v10 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v8 + 200), 0xFFu);
      }
      for ( i = *v9; (*v9 & 0xBFFFFFFF) != 0x80000000; i = *v9 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(v9, 0x40000000u);
        }
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v8 + 200), 0xFFu);
    }
  }
  else
  {
    v42 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 200));
  }
  v12 = *(_QWORD *)(v8 + 80);
  if ( (_DWORD)v6 )
  {
    *(_BYTE *)(*(_QWORD *)(v12 + 32) + (v5 >> 3)) &= ~(1 << (v5 & 7));
    ++*(_DWORD *)(v8 + 20);
  }
  if ( !(_DWORD)v7 )
  {
    goto LABEL_43;
  }
  v13 = 1;
  if ( (a3 & 2) == 0 )
  {
    v14 = *(_QWORD *)(v8 + 184);
    *(_OWORD *)ListEntry = 0LL;
    if ( v14 )
    {
      v26 = v14 + (unsigned int)(dword_140E3630C * v5);
      v27 = (__int64 *)(((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v28 = *v27;
      if ( (*v27 & 1) != 0 )
      {
        v29 = 0LL;
        LODWORD(ListEntry[0]) = 1;
        ListEntry[1] = 0LL;
        if ( *(_DWORD *)v26 == 1 && !dword_140E2F1A8 )
        {
          MiPageHashBugCheck(0x62uLL, (unsigned int)v5, (unsigned int *)v26, (unsigned int *)ListEntry, 0);
        }
        if ( dword_140E36310 && (v35 = *(_QWORD *)(v26 + 8)) != 0 )
        {
          if ( (v35 & 1) == 0 && !dword_140E2F1A8 )
          {
            MiPageHashBugCheck(0x61uLL, (unsigned int)v5, (unsigned int *)v26, (unsigned int *)ListEntry, 0);
          }
          v30 = *(_DWORD *)(v26 + 4);
          v29 = *(_QWORD *)(v26 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
        }
        else
        {
          v30 = HIDWORD(ListEntry[0]);
        }
        *(_DWORD *)v26 = 1;
        if ( dword_140E36310 )
        {
          *(_QWORD *)(v26 + 8) = v29;
          *(_DWORD *)(v26 + 4) = v30;
        }
        ListEntry[0] = (PSLIST_ENTRY)(48 * ((v28 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
        Next = ListEntry[0][1].Next;
        v32 = HIDWORD(Next);
        if ( qword_140E2DB00 && ((unsigned __int8)Next & 0x10) == 0 )
        {
          v32 = HIDWORD(qword_140E2DB08) & HIDWORD(Next);
        }
        v33 = v32 - 1;
        if ( Next && qword_140E2DB00 )
        {
          if ( ((unsigned __int8)Next & 0x10) != 0 )
          {
            LODWORD(Next) = (unsigned int)Next & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(Next) = qword_140E2DB08 & (unsigned int)Next;
          }
        }
        v34 = (unsigned int)Next | ((unsigned __int64)v33 << 32);
        if ( qword_140E2DB00 )
        {
          if ( (qword_140E2DB00 & v34) != 0 )
          {
            v34 |= 0x10uLL;
          }
          else
          {
            v34 |= qword_140E2DB00;
          }
        }
        ListEntry[0][1].Next = (_SLIST_ENTRY *)v34;
        if ( !v33 )
        {
          --*(_DWORD *)(v8 + 176);
          *v27 = 0LL;
          MiFlushSingleTbEntry(v26, 2, 1);
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v8 + 48), ListEntry[0]);
        }
        v13 = 1;
      }
      else
      {
        v36 = *v27;
        if ( qword_140E2DB00 )
        {
          if ( (v28 & 0x10) != 0 )
          {
            HIDWORD(v36) = HIDWORD(*v27);
          }
          else
          {
            HIDWORD(v36) = HIDWORD(qword_140E2DB08) & HIDWORD(v28);
          }
        }
        updated = MiUpdatePageFileHighInPte(*v27, HIDWORD(v36) - 1);
        *v38 = updated;
      }
    }
  }
  v15 = v5 >> 3;
  v16 = v5 & 7;
  if ( (*(_BYTE *)(v8 + 172) & 0x40) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)(v12 + 16) + v15) &= ~(1 << v16);
    v25 = *(_DWORD *)(v8 + 12);
    *(_DWORD *)(v8 + 12) = v25 + 1;
    if ( (unsigned int)v5 < *(_DWORD *)(v8 + 88) )
    {
      *(_DWORD *)(v8 + 88) = v5;
    }
    ++*(_DWORD *)(v8 + 96);
    if ( !v25 )
    {
      v39 = 0;
      if ( (*(_BYTE *)(v8 + 174) & 1) != 0 )
      {
        v39 = v13;
      }
      v43 = v39;
    }
LABEL_43:
    if ( ((_DWORD)v6 || !_bittest64(*(const signed __int64 **)(v12 + 32), v5))
      && ((_DWORD)v7 || !_bittest64(*(const signed __int64 **)(v12 + 16), v5)) )
    {
      MiCoalescePageFileBitmapsCache(v8, v6, v5);
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(v8 + 224) + 1016LL),
        ((*(_DWORD *)(*(_QWORD *)(v8 + 224) + 1016LL) & 0xFFFFFC00) + 1024) | 0x200);
    }
    goto LABEL_34;
  }
  v17 = *(_QWORD *)(v8 + 224);
  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 80) + 32LL) + v15) &= ~(1 << v16);
  if ( (unsigned int)v5 < *(_DWORD *)(v8 + 104) )
  {
    *(_DWORD *)(v8 + 104) = v5;
  }
  v18 = *(_DWORD *)(v8 + 168);
  *(_DWORD *)(v8 + 168) = v18 + 1;
  if ( v18 != 255 )
  {
    v19 = *(_QWORD *)(v17 + 22464);
    if ( v19 >= 0x32 )
    {
      goto LABEL_34;
    }
    v20 = 0;
    v21 = *(_QWORD *)(v17 + 16);
    while ( v20 < (unsigned __int16)KeNumberNodes )
    {
      for ( j = 0; j <= 1; ++j )
      {
        for ( k = 0; k < dword_140E2DB4C; ++k )
        {
          v19 += *(unsigned __int16 *)(*(_QWORD *)(v21 + 8LL * j + 13856) + 16LL * k);
          if ( v19 >= 0x32 )
          {
            goto LABEL_34;
          }
        }
      }
      v21 += 56320LL;
      ++v20;
    }
  }
  KeSetEvent((PRKEVENT)(v17 + 1440), 0, 0);
LABEL_34:
  v24 = (LONG *)(v8 + 200);
  if ( v45 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *v24 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v24, retaddr);
    }
  }
  else if ( v42 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v24);
  }
  else
  {
    ExReleaseSpinLockExclusive(v24, v42);
  }
  if ( v43 )
  {
    KeSetEvent((PRKEVENT)(a1 + 1024), 0, 0);
  }
}
