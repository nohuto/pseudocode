/*
 * XREFs of MiPfnShareCountIsZero
 * Callers:
 *     MiAddPageToInsertList
 *     MiClearDriverTablePtes
 *     MiCombineWithExisting
 *     MiCopyOnWriteUpdatePte
 *     MiCreateSharedZeroPages
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDecrementLargeSubsections
 *     MiDecrementProtoShareCounts
 *     MiDeleteTopLevelPage
 *     MiDeleteTransitionPte
 *     MiDiscardPteTransitionPage
 *     MiDuplicateCloneLeaf
 *     MiFinishLastForkPageTable
 *     MiFreeContiguousPages
 *     MiFreeDeferredCrcPages
 *     MiFreeUnmappedPageTables
 *     MiInsertRegistryPageInModifiedList
 *     MiLockAndDecrementShareCount
 *     MiMakePageAvoidRead
 *     MiOutPageSingleKernelStack
 *     MiReduceShareCount
 *     MiRestoreTransitionPte
 *     MiRevertPrivateZeroFault
 *     MiRewriteTrimPteAsDemandZero
 *     MiTradeBootImagePage
 *     MiTrimSystemImagePages
 *     MiUnlockPageTableCharges
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmFreeIndependentPages
 *     MmInitializeImageViewExtensionCfg
 *     MmOutSwapProcess
 * Callees:
 *     MiGetPfnSlabType
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertProtectedStandbyPage
 *     MiIsDecayPfn
 *     MiMakeProtoTransition
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiPfnShareCountIsZero(unsigned __int64 a1, __int64 a2)
{
  int v2; // edi
  int v5; // eax
  unsigned __int64 v6; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  _KPROCESS *Process; // r9
  unsigned __int64 KernelWaitTime; // r10
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rax
  int v17; // r8d

  v2 = *(_DWORD *)(a1 + 32);
  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    MiMakeProtoTransition((_QWORD *)a1, 1uLL);
  }
  v5 = v2 ^ (unsigned __int16)((v2 - 1) ^ v2);
  if ( (_WORD)v2 == 1 )
  {
    if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
    {
      if ( (v5 & 0x10000000) != 0 )
      {
        v5 &= ~0x10000000u;
      }
      *(_DWORD *)(a1 + 32) = v5;
      v6 = *(_QWORD *)(a1 + 16);
      if ( (v6 & 0x400) == 0 && ((v6 & 8) != 0 || (v6 & 4) != 0) )
      {
        if ( v6 )
        {
          MiReleasePageFileInfo(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)), v6, 1);
        }
      }
      MiInsertPageInFreeOrZeroedList((__int64)(a1 + 0x220000000000LL) / 48, 2LL);
      return 4LL;
    }
    v8 = *(_QWORD *)(a1 + 16);
    v9 = a1 + 16;
    if ( a1 + 16 >= 0xFFFFF6FB7DBED000uLL
      && v9 <= 0xFFFFF6FB7DBED7F8uLL
      && (v8 & 1) != 0
      && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v14 = *(_QWORD *)(KernelWaitTime + 8 * ((v9 >> 3) & 0x1FF));
            if ( (v14 & 0x20) != 0 )
            {
              v8 |= 0x20uLL;
            }
            if ( (v14 & 0x42) != 0 )
            {
              v8 |= 0x42uLL;
            }
          }
        }
      }
    }
    v10 = -65537LL;
    if ( (v8 & 0x400) != 0 )
    {
      v10 = -5LL;
    }
    *(_QWORD *)v9 = v10 & v8;
    if ( (v5 & 0x100000) != 0 )
    {
      *(_DWORD *)(a1 + 32) = v5;
      v11 = 8LL;
    }
    else
    {
      *(_DWORD *)(a1 + 32) = v5 & 0xFFF8FFFF | 0x20000;
      if ( a2 )
      {
        v17 = *(_DWORD *)(a1 + 32);
        if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0
          && ((*(_DWORD *)(a1 + 32) & 0x8000000) == 0
           || a1 >= 0xFFFFDE0000000000uLL
           && a1 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
           && !MiIsDecayPfn(
                 (__int64)(a1 + 0x220000000000LL) / 48,
                 (__int64)((unsigned __int128)((__int64)(a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
           && ((v17 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(a1) != 9))
          && (v17 & 0x7000000u) < 0x5000000 )
        {
          MiInsertProtectedStandbyPage(a2, a1);
          return 4LL;
        }
      }
      v11 = 4LL;
    }
    MiInsertPageInList(a1, v11);
    return 4LL;
  }
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    v15 = v5 | 0x70000;
  }
  else if ( (v5 & 0x100000) != 0 )
  {
    v15 = v5 & 0xFFF8FFFF | 0x30000;
  }
  else if ( (v5 & 0x80000) != 0 )
  {
    v15 = v5 & 0xFFF8FFFF | 0x30000;
  }
  else
  {
    v15 = v5 & 0xFFF8FFFF | 0x20000;
  }
  *(_DWORD *)(a1 + 32) = v15;
  v16 = *(_QWORD *)(a1 + 16);
  if ( (v16 & 0x400) == 0 && (v16 & 8) != 0 )
  {
    *(_BYTE *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 819LL) = 1;
  }
  return 3LL;
}
