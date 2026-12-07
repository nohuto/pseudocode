/*
 * XREFs of MiIncreaseUsedPtes
 * Callers:
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiAllocateKernelStackPages
 *     MiCommitHotPatchTable
 *     MiCommitVadEmptyPacket
 *     MiCommitVadFillPageTables
 *     MiCompleteRestrictedImageFault
 *     MiFinishPageTableForLargePage
 *     MiInitializeDynamicBitmap
 *     MiInitializePfnForOtherProcess
 *     MiInPagePageTable
 *     MiInsertLargeUserMapping
 *     MiInsertPhysicalPteMapping
 *     MiLinkPoolCommitChain
 *     MiMakeHyperPteDemandZero
 *     MiMakeHyperRangeAccessible
 *     MiMakeLargePageTable
 *     MiMakeSystemLeavesNonZero
 *     MiMapDummyPages
 *     MiMapKernelScp
 *     MiMapMdlCommon
 *     MiProtectPageFilePte
 *     MiProtectSharedUserPage
 *     MiReservePageFileSpaceForPage
 *     MiSplitPrivatePage
 *     MiUpdateAwePageTable
 *     MiUpdatePrivateDemandZeroView
 *     MmMapDriverTablePage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiIncreaseUsedPtes(__int64 a1, unsigned __int64 a2, unsigned int a3, char a4)
{
  unsigned __int64 v4; // rax
  __int64 v6; // r14
  __int64 v7; // rbx
  int v8; // esi
  unsigned int v9; // edi
  __int64 v10; // rax
  unsigned int v11; // r9d
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rcx

  v4 = *(_QWORD *)a2;
  v6 = a3;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v4 & 1) != 0
    && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v4 |= 0x20uLL;
        }
      }
    }
  }
  v7 = 48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v8 = a4 & 1;
  if ( (a4 & 1) == 0 )
  {
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
  }
  if ( (*(_DWORD *)(v7 + 36) & 0x4000000) != 0 )
  {
    v10 = *(_QWORD *)v7 >> 36;
  }
  else
  {
    v10 = *(_QWORD *)(v7 + 16) >> 17;
  }
  v11 = (v10 & 0x3FF) + v6;
  if ( (*(_DWORD *)(v7 + 36) & 0x4000000) != 0 )
  {
    *(_QWORD *)v7 = ((unsigned __int64)v11 << 36) ^ (((unsigned __int64)v11 << 36) ^ *(_QWORD *)v7) & 0xFFFFC00FFFFFFFFFuLL;
  }
  else
  {
    *(_QWORD *)(v7 + 16) = ((unsigned __int64)v11 << 17) ^ (((unsigned __int64)v11 << 17) ^ *(_QWORD *)(v7 + 16)) & 0xFFFFFFFFF801FFFFuLL;
  }
  if ( (a4 & 4) != 0 )
  {
    *(_QWORD *)(v7 + 24) = (*(_QWORD *)(v7 + 24) + v6) ^ (*(_QWORD *)(v7 + 24) ^ (*(_QWORD *)(v7 + 24) + v6)) & 0xC000000000000000uLL;
  }
  if ( !v8 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return v11;
}
