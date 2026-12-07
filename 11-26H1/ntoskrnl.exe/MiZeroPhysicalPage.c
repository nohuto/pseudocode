/*
 * XREFs of MiZeroPhysicalPage
 * Callers:
 *     MiDiscardPteTransitionPage
 *     MiFreePageToSlabAllocator
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiGetSlabPage
 *     MiInitializeCacheFlushing
 *     MiIssueHardFault
 *     MiMakePageAvoidRead
 *     MiPerformFinalZeroing
 *     MiPfPutPagesInTransition
 *     MiResolveCachedPageHardFault
 *     MiWaitForInPageComplete
 *     MiZeroAndReleasePages
 *     MiZeroChainWorker
 *     MiZeroLargePage
 * Callees:
 *     AccelFillMemory
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MxGetPhase0Mapping
 */

void __fastcall MiZeroPhysicalPage(__int64 *a1, __int64 a2, char a3, int a4)
{
  __int64 v5; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // r13
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  int v11; // r11d
  int v12; // r10d
  unsigned __int64 v13; // rdx
  char *v14; // r9
  unsigned __int64 *v15; // r14
  void *MmInternal; // rdi
  __int64 Phase0Mapping; // rbx
  unsigned __int64 v18; // rdi
  _QWORD *v19; // rbx
  __int64 v20; // r8
  int i; // r11d
  int v22; // r8d
  char v23; // [rsp+78h] [rbp+10h]
  unsigned __int8 v24; // [rsp+80h] [rbp+18h] BYREF
  int v25; // [rsp+88h] [rbp+20h]

  v25 = a4;
  v5 = a4;
  v7 = 48 * a2;
  v8 = 48 * a2 - 0x220000000000LL;
  v9 = (*(_DWORD *)(v8 + 32) >> 22) & 3;
  v10 = v9;
  v11 = (a3 & 2) != 0 ? 0x10 : 0;
  v23 = v11;
  if ( (a3 & 1) == 0 )
  {
    v12 = dword_140E2DA44;
    v13 = v7 / 48;
    if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
      || (v14 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v13 < *(_QWORD *)v14)
      || dword_140E2DA40 != dword_140E2DA44 && v13 >= *((_QWORD *)v14 + 2) )
    {
      for ( i = 0; ; i = v22 + 1 )
      {
        while ( 1 )
        {
          if ( v12 < i )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v7 / 48, 0LL, 0LL);
          }
          v22 = (i + v12) >> 1;
          v14 = (char *)qword_140E2DAA0 + 16 * v22;
          if ( v13 >= *(_QWORD *)v14 )
          {
            break;
          }
          if ( !v22 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v7 / 48, (ULONG_PTR)v14, 0LL);
          }
          v12 = v22 - 1;
        }
        if ( v22 == dword_140E2DA44 || v13 < *((_QWORD *)v14 + 2) )
        {
          break;
        }
      }
      LOBYTE(v11) = v23;
      dword_140E2DA40 = v22;
    }
    v10 = *(_DWORD *)(qword_140E2DA78
                    + 384LL * *((unsigned int *)v14 + 2)
                    + 4 * (v5 + 4LL * ((*(_DWORD *)(v8 + 32) >> 22) & 3))
                    + 120);
    if ( v10 != v9 )
    {
      MiChangePageAttribute(v8, v10, v11);
    }
  }
  v24 = 17;
  v15 = 0LL;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    Phase0Mapping = MiMapPageInHyperSpaceWorker(a2, &v24, 0x80000000LL);
  }
  else
  {
    Phase0Mapping = MxGetPhase0Mapping();
    v15 = (unsigned __int64 *)((((Phase0Mapping & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    *v15 = MiMakeValidPte((unsigned __int64)v15, a2, -1610612732);
  }
  if ( !a1 )
  {
    goto LABEL_10;
  }
  if ( (int)AccelFillMemory(a1, Phase0Mapping, 4096LL, 0, 3LL) < 0 )
  {
    _InterlockedIncrement(&dword_140EF5334);
LABEL_10:
    KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
  }
  if ( MmInternal )
  {
    v18 = v24;
    v19 = (_QWORD *)((((Phase0Mapping & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v20 = 1LL;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    do
    {
      *v19++ = 0LL;
      --v20;
    }
    while ( v20 );
    if ( (_BYTE)v18 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v18);
      }
      __writecr8(v18);
    }
  }
  else
  {
    *v15 = 0LL;
    MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
  }
  if ( v10 != v9 && v10 != v25 )
  {
    MiChangePageAttribute(v8, v9, v23);
  }
}
