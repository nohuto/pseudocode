/*
 * XREFs of MiRetainSubsection
 * Callers:
 *     MiFaultGetFileExtents
 *     MiResetVirtualMemory
 *     MmAccessFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIncrementSubsectionViewCount
 */

__int64 __fastcall MiRetainSubsection(__int64 *BugCheckParameter2, char a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  unsigned __int8 CurrentIrql; // di
  LONG *v7; // rcx

  v2 = *BugCheckParameter2;
  v3 = 1;
  if ( (a2 & 1) != 0 )
  {
    CurrentIrql = 17;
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
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 72));
  if ( (a2 & 2) != 0 && *(_QWORD *)(v2 + 40) == 1LL )
  {
    v3 = 0;
  }
  else
  {
    ++*(_QWORD *)(v2 + 40);
    if ( (*(_DWORD *)(v2 + 56) & 0x20) == 0 && *(_QWORD *)(v2 + 64) && (*(_DWORD *)(v2 + 56) & 0x400) == 0 )
    {
      MiIncrementSubsectionViewCount(BugCheckParameter2, 514LL);
    }
  }
  v7 = (LONG *)(v2 + 72);
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, CurrentIrql);
  }
  return v3;
}
