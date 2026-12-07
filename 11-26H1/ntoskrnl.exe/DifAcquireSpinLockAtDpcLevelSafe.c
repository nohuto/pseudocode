/*
 * XREFs of DifAcquireSpinLockAtDpcLevelSafe
 * Callers:
 *     DifObjTrkInsertItem
 *     DifObjTrkLookupItem
 *     DifObjTrkQeuryInvokeDeleteRange
 *     DifObjTrkRemoveItem
 *     DifTerminateObjectTracking
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall DifAcquireSpinLockAtDpcLevelSafe(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  char v6; // cl
  unsigned __int8 CurrentIrql; // si

  CurrentThread = KeGetCurrentThread();
  *(_WORD *)a1 = 0;
  *(_BYTE *)(a1 + 1) = 4;
  v6 = 4;
  if ( KeGetCurrentIrql() < 2u )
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
    *(_BYTE *)(a1 + 1) |= 1u;
    v6 = *(_BYTE *)(a1 + 1);
    *(_BYTE *)a1 = CurrentIrql;
  }
  if ( *(struct _KTHREAD **)(a3 + 8) != CurrentThread && (v6 & 2) == 0 )
  {
    if ( (v6 & 4) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)a3);
      *(_QWORD *)(a3 + 8) = CurrentThread;
    }
    else
    {
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)a3);
    }
    *(_BYTE *)(a1 + 1) |= 2u;
  }
}
