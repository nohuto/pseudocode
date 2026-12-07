/*
 * XREFs of MiReturnFreeZeroPage
 * Callers:
 *     MiCoalesceFreeSmallPages
 *     MiDemoteSlabEntry
 *     MiFreeLargeInitializationCodePages
 *     MiHandlePartitionCachedFault
 *     MiLockPartitionCachedPage
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMigratePfn
 *     MiRemoveLowestPriorityStandbyPage
 *     MiTradePageMarkedActive
 *     MiTradePageMarkedPoisoned
 *     MiTradePageMarkedTransition
 *     MiWalkImageReleasePage
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 */

__int64 __fastcall MiReturnFreeZeroPage(__int64 a1, int a2)
{
  __int64 v4; // r8
  unsigned int v5; // ecx
  int v6; // eax
  __int64 v7; // rax
  int v8; // edx

  v4 = (a1 + 0x220000000000LL) / 48;
  if ( (*(_BYTE *)(a1 + 34) & 7) == 6 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
  }
  v5 = *(_DWORD *)(a1 + 32) & 0xD7C7FFFF;
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  v6 = 0;
  *(_DWORD *)(a1 + 32) = v5;
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 36) & 0x18000000;
  }
  *(_DWORD *)(a1 + 36) = v6;
  *(_DWORD *)(a1 + 32) &= ~0x10000000u;
  *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(a1 + 32) &= 0xFFFF0000;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = ((v7 & 0x3E0) != 0) + 1;
  if ( qword_140E2DB00 && (v7 & 0x10) == 0 )
  {
    HIDWORD(v7) &= HIDWORD(qword_140E2DB08);
  }
  if ( HIDWORD(v7) == -3 )
  {
    v8 = ((*(_QWORD *)(a1 + 16) & 0x3E0LL) != 0) + 1025;
  }
  return MiInsertPageInFreeOrZeroedList(v4, a2 | (unsigned int)v8);
}
