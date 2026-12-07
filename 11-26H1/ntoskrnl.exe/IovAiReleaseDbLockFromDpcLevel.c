/*
 * XREFs of IovAiReleaseDbLockFromDpcLevel
 * Callers:
 *     IovAiCleanDbLockContext
 *     IovAiDecrementRemoveIrp
 *     IovAiInsertObject
 *     IovAiIrpHasUnlockedMdl
 *     IovAiIsInvalidIrpMdlMarking
 *     IovAiRemoveIrp
 *     IovAiRemoveObject
 *     IovCleanupAiDb
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

void __fastcall IovAiReleaseDbLockFromDpcLevel(__int64 a1)
{
  char v1; // al
  PRTL_AVL_TABLE v3; // rcx

  v1 = *(_BYTE *)(a1 + 9);
  if ( (v1 & 2) != 0 )
  {
    v3 = IovAiDb;
    if ( (v1 & 4) != 0 )
    {
      IovAiDb[1].OrderedPointer = 0LL;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&v3[1].BalancedRoot.Balance);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&IovAiDb[1].BalancedRoot.Balance);
    }
    *(_BYTE *)(a1 + 9) &= ~2u;
    *(_QWORD *)a1 = 0LL;
  }
}
