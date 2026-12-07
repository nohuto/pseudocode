/*
 * XREFs of MiChangePageAttribute
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateLargeZeroPages
 *     MiAssignNonPagedPoolPte
 *     MiBuildForkPageTable
 *     MiBuildMdlForMappedFileFault
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreeSmallPages
 *     MiCombineInitialInstance
 *     MiComputeCacheAttributeSpeeds
 *     MiConvertContiguousPages
 *     MiCopyDataPageToImagePage
 *     MiCopyOnWriteInitializeTargetPage
 *     MiCopyPage
 *     MiCopySinglePage
 *     MiCopyTradePageMetaData
 *     MiDeleteClusterPage
 *     MiDemoteLocalLargePage
 *     MiDuplicateCloneLeaf
 *     MiFinalizePageAttribute
 *     MiFreePagesFromMdl
 *     MiFreeSlabEntry
 *     MiGetFastLargePages
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiGetSlabPage
 *     MiInitializePfn
 *     MiInitializeReadInProgressPfn
 *     MiInitializeTransitionPfn
 *     MiMakePageAvoidRead
 *     MiPageAttributeBatchChangeNeeded
 *     MiReplaceTransitionPageInitializeTargetPfn
 *     MiResolveAwePageConflict
 *     MiSetPfnOwnedAndActive
 *     MiTradeActivePage
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 *     MiZeroPhysicalPage
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeInvalidateAllCaches
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBatchFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFlushSingleTbEntry
 */

__int64 __fastcall MiChangePageAttribute(unsigned __int64 a1, unsigned int a2, char a3)
{
  char v3; // bp
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  unsigned int v6; // ecx
  __int64 v7; // r8
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax
  unsigned __int64 v12; // r13
  unsigned __int8 CurrentIrql; // r15
  __int64 v14; // r14
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v17; // rdi
  signed __int32 v18; // eax
  int v19; // ett
  _QWORD *v20; // rdi
  _QWORD *i; // rbx
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  char v24; // al
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rdi
  volatile signed __int64 *v27; // rcx
  signed __int32 v28[8]; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-58h]
  void *retaddr; // [rsp+88h] [rbp+0h]
  int v31; // [rsp+98h] [rbp+10h]
  int v32; // [rsp+A0h] [rbp+18h]
  _QWORD *v33; // [rsp+A8h] [rbp+20h]

  v31 = a2;
  v3 = a3;
  v4 = a1;
  if ( dword_140E2F068 == 2
    && ((struct _KTHREAD *)qword_140E2F0B0 == KeGetCurrentThread()
     || qword_140E2F0B0 && (MiFlags & 0x40000000000LL) != 0 && KeGetCurrentIrql() == 15) )
  {
    v3 = a3 | 1;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 36);
    if ( (v6 & 0x18000000) != 0 )
    {
      v5 = 3 - ((v6 >> 27) & 3);
    }
    else
    {
      v5 = 3LL;
    }
  }
  else
  {
    v5 = 3LL;
  }
  v7 = MiPageSizes[v5];
  if ( (v3 & 8) != 0 )
  {
    if ( (*(_QWORD *)(v4 + 16) & 0x3E0LL) != 0
      || (v8 = (*(_DWORD *)(v4 + 32) >> 22) & 3, v8 != a2)
      && ((unsigned __int8)((1 << v8) | (1 << a2)) & (unsigned __int8)byte_140E2DB58) != 0 )
    {
      if ( (*(_QWORD *)(v4 + 16) & 0x3E0LL) == 0 )
      {
        v9 = *(_QWORD *)(v4 + 16);
        v10 = 128LL;
        if ( v9 )
        {
          v10 = v9 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else if ( qword_140E2DB00 )
        {
          a2 = qword_140E2DB00 | 0x80;
          v10 = 144LL;
          if ( (qword_140E2DB00 & 0x80u) == 0LL )
          {
            v10 = qword_140E2DB00 | 0x80;
          }
        }
        *(_QWORD *)(v4 + 16) = v10;
      }
    }
  }
  result = *(unsigned int *)(v4 + 32);
  v12 = v4 + 48 * v7;
  v32 = *(_DWORD *)(v4 + 32);
  if ( v4 < v12 )
  {
    CurrentIrql = 17;
    v33 = (_QWORD *)(v4 + 24);
    do
    {
      v14 = 0LL;
      v29 = v4;
      do
      {
        if ( (v3 & 1) == 0 )
        {
          if ( (_DWORD)v14 )
          {
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
            {
              break;
            }
          }
          else if ( (v3 & 0x10) != 0 )
          {
            v15 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v15 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v15);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v4 + 24) < 0 );
            }
          }
          else
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
            }
            v16 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v16 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v16);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v4 + 24) < 0 );
            }
          }
        }
        if ( dword_140E2EE04 )
        {
          v17 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
          if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
          {
            _m_prefetchw(&dword_140E2EE00);
            v19 = dword_140E2EE00 & 0x7FFFFFFF;
            v18 = _InterlockedCompareExchange(
                    &dword_140E2EE00,
                    (dword_140E2EE00 & 0x7FFFFFFF) + 1,
                    dword_140E2EE00 & 0x7FFFFFFF);
            if ( v19 != v18 )
            {
              while ( v18 >= 0 )
              {
                a2 = v18;
                v18 = _InterlockedCompareExchange(&dword_140E2EE00, v18 + 1, v18);
                if ( v18 == a2 )
                {
                  goto LABEL_62;
                }
              }
              ExpWaitForSpinLockSharedAndAcquire(&dword_140E2EE00, 0xFFu);
            }
          }
          else
          {
            ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&dword_140E2EE00, 0xFFu);
          }
LABEL_62:
          v20 = (_QWORD *)(v17 + 17664);
          for ( i = (_QWORD *)*v20; i != v20; i = (_QWORD *)*i )
          {
            if ( i[6] == v4 )
            {
              v22 = (_QWORD *)i[7];
              if ( (*v22 & 1) != 0 )
              {
                *v22 = 0LL;
                MiFlushSingleTbEntry((__int64)((_QWORD)v22 << 25) >> 16, 1, 1);
              }
            }
          }
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(&dword_140E2EE00, 0xBFFFFFFF);
            _InterlockedDecrement(&dword_140E2EE00);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&dword_140E2EE00, retaddr);
          }
          v3 = v3 & 0xF9 | 2;
        }
        v14 = (unsigned int)(v14 + 1);
        if ( CurrentIrql < 2u && (v14 & 0x3F) == 0 && KeShouldYieldProcessor() )
        {
          break;
        }
        v4 += 48LL;
      }
      while ( v4 < v12 );
      if ( (v32 & 0xC00000) == 0xC00000 )
      {
        goto LABEL_87;
      }
      if ( (v3 & 4) == 0 )
      {
        if ( (v3 & 2) != 0
          || (v23 = *v33 >> 59, v24 = v23 & 7, (v23 & 7) == 0)
          || (_InterlockedOr(v28, 0), (((_BYTE)KiTbFlushTimeStamp - v24) & 7u) <= 2)
          && ((v23 & 1) != 0 || (((_BYTE)KiTbFlushTimeStamp - v24) & 6) == 0) )
        {
          MiFlushEntireTbDueToAttributeChange();
        }
      }
      if ( (v32 & 0xC00000) != 0x400000 || (unsigned int)v14 < dword_140E2DAF4 )
      {
LABEL_87:
        v25 = 0LL;
        if ( (v32 & 0xC00000) == 0x400000 )
        {
          v25 = (unsigned int)v14;
        }
      }
      else
      {
        ++dword_140E2DAEC;
        KeInvalidateAllCaches();
        v25 = 0LL;
      }
      v26 = v29;
      MiBatchFlushCacheForAttributeChange((__int64)(v29 + 0x220000000000LL) / 48, (unsigned int)v14, v31, v25, 1);
      v4 = v26;
      if ( (_DWORD)v14 )
      {
        a2 = 0;
        v27 = (volatile signed __int64 *)(v26 + 24);
        do
        {
          *v27 &= 0xC7FFFFFFFFFFFFFFuLL;
          if ( (v3 & 1) == 0 && a2 < (int)v14 - 1 )
          {
            _InterlockedAnd64(v27, 0x7FFFFFFFFFFFFFFFuLL);
          }
          ++a2;
          v27 += 6;
        }
        while ( a2 < (unsigned int)v14 );
        v4 = 48 * v14 + v26;
      }
      if ( (v3 & 1) == 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v4 - 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( CurrentIrql < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
      }
      result = 2LL;
    }
    while ( v4 < v12 );
  }
  return result;
}
