/*
 * XREFs of MiReleaseFreshPage
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocatePageFileReadResources
 *     MiClaimPhysicalRun
 *     MiCompletePrivateZeroFault
 *     MiCreateSharedZeroPages
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiEstablishDefragSlabEntries
 *     MiFindContiguousPagesNode
 *     MiFinishHardFault
 *     MiFreeLargeZeroPages
 *     MiFreePageChain
 *     MiFreeReadListPages
 *     MiGetPage
 *     MiGetPageChainForFault
 *     MiLockCode
 *     MiMakeDriverPagesPrivate
 *     MiMakePageAvoidRead
 *     MiManageUltraSpacePageTable
 *     MiProtectDriverSectionPte
 *     MiReplaceLockedPage
 *     MiReplenishUltraPageTables
 *     MiResolvePrivateZeroFault
 *     MiSharePagesCleanup
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTradePageMarkedActive
 *     MiTradePageMarkedTransition
 *     MiWalkEntireSubsection
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageInFreeOrZeroedList
 */

__int64 __fastcall MiReleaseFreshPage(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int v3; // esi
  unsigned int v4; // ecx
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v3 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v3);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  if ( (*(_BYTE *)(a1 + 34) & 7) == 6 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
  }
  v4 = *(_DWORD *)(a1 + 32) & 0xD7C7FFFF;
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  v5 = 0;
  *(_DWORD *)(a1 + 32) = v4;
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 36) & 0x18000000;
  }
  *(_DWORD *)(a1 + 36) = v5;
  *(_DWORD *)(a1 + 32) &= ~0x10000000u;
  *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(a1 + 32) &= 0xFFFF0000;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = (unsigned int)((v6 & 0x3E0) != 0) + 1;
  if ( qword_140E2DB00 && (v6 & 0x10) == 0 )
  {
    HIDWORD(v6) &= HIDWORD(qword_140E2DB08);
  }
  if ( HIDWORD(v6) == -3 )
  {
    v7 = (unsigned int)((*(_QWORD *)(a1 + 16) & 0x3E0LL) != 0) + 1025;
  }
  MiInsertPageInFreeOrZeroedList((a1 + 0x220000000000LL) / 48, v7);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
