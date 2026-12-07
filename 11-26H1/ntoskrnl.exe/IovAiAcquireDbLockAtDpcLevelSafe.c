/*
 * XREFs of IovAiAcquireDbLockAtDpcLevelSafe
 * Callers:
 *     IovAiDecrementRemoveIrp
 *     IovAiInsertObject
 *     IovAiIrpHasUnlockedMdl
 *     IovAiIsInvalidIrpMdlMarking
 *     IovAiRemoveIrp
 *     IovAiRemoveObject
 *     IovCleanupAiDb
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 */

char __fastcall IovAiAcquireDbLockAtDpcLevelSafe(__int64 a1)
{
  PRTL_AVL_TABLE v2; // rax
  struct _KTHREAD *CurrentThread; // rdi
  LONG *p_Balance; // rcx

  LOBYTE(v2) = (_BYTE)IovAiDb;
  if ( IovAiDb[1].OrderedPointer != KeGetCurrentThread() )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 9);
    if ( ((unsigned __int8)v2 & 2) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      p_Balance = (LONG *)&IovAiDb[1].BalancedRoot.Balance;
      if ( ((unsigned __int8)v2 & 4) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(p_Balance);
        IovAiDb[1].OrderedPointer = CurrentThread;
      }
      else
      {
        ExAcquireSpinLockSharedAtDpcLevel(p_Balance);
      }
      v2 = IovAiDb;
      *(_BYTE *)(a1 + 9) |= 2u;
      *(_QWORD *)a1 = v2;
    }
  }
  return (char)v2;
}
