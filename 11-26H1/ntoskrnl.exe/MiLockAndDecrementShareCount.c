/*
 * XREFs of MiLockAndDecrementShareCount
 * Callers:
 *     MiAddSystemPageTableToList
 *     MiCaptureSparsePages
 *     MiCombineInitialFinish
 *     MiCombineWithStandbyExisting
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCompleteRestrictedImageFault
 *     MiDecommitLargePoolVa
 *     MiDecrementCloneBlock
 *     MiFreeBootDriverPages
 *     MiHandleForkTransitionPte
 *     MiInitializeBootShadowStackPage
 *     MiIssueHardFault
 *     MiMakeModifiedSystemCachePteValid
 *     MiMarkBootGuardPage
 *     MiOutPageSingleKernelStack
 *     MiOutSwapFreeSoftWslePxe
 *     MiProtoFaultApplyPrivateFixups
 *     MiReleaseInPageRefs
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 *     MiRevertPrivateZeroFault
 *     MiUnmapKernelScp
 *     MmFreeIndependentPages
 *     MmOutSwapProcess
 *     MxClearStaleSecurePageMapping
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiDecreaseUsedPtesInPfn
 *     MiPfnShareCountIsZero
 */

__int64 __fastcall MiLockAndDecrementShareCount(ULONG_PTR BugCheckParameter2, char a2)
{
  unsigned __int8 CurrentIrql; // di
  __int64 v5; // rax
  unsigned int IsZero; // esi
  _KSCHEDULING_GROUP_POLICY v8; // [rsp+58h] [rbp+10h] BYREF

  if ( (a2 & 2) != 0 )
  {
    CurrentIrql = 17;
    v8.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
      }
      while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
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
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v8.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
      }
      while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
    }
  }
  if ( (a2 & 1) != 0 )
  {
    *(_QWORD *)(BugCheckParameter2 + 24) |= 0x4000000000000000uLL;
  }
  if ( (a2 & 4) != 0 )
  {
    MiDecreaseUsedPtesInPfn(BugCheckParameter2, 1uLL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 7) != 6 )
  {
    MiBadShareCount(BugCheckParameter2);
  }
  v5 = (*(_QWORD *)(BugCheckParameter2 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(BugCheckParameter2 + 24) = v5 ^ (v5 ^ *(_QWORD *)(BugCheckParameter2 + 24)) & 0xC000000000000000uLL;
  if ( v5 )
  {
    IsZero = 2;
  }
  else
  {
    IsZero = MiPfnShareCountIsZero(BugCheckParameter2, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return IsZero;
}
