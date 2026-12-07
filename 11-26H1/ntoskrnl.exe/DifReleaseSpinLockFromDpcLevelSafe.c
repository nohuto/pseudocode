/*
 * XREFs of DifReleaseSpinLockFromDpcLevelSafe
 * Callers:
 *     DifObjTrkInsertItem
 *     DifObjTrkLookupItem
 *     DifObjTrkQeuryInvokeDeleteRange
 *     DifObjTrkRemoveItem
 *     DifTerminateObjectTracking
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

unsigned __int8 __fastcall DifReleaseSpinLockFromDpcLevelSafe(unsigned __int8 *a1, __int64 a2)
{
  unsigned __int8 result; // al
  unsigned __int64 v4; // rdi

  result = a1[1];
  if ( (result & 2) != 0 )
  {
    if ( (result & 4) != 0 )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)a2);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)a2);
    }
    a1[1] &= ~2u;
    result = a1[1];
  }
  if ( (result & 1) != 0 )
  {
    v4 = *a1;
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = *a1;
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v4);
    a1[1] &= ~1u;
    *a1 = 0;
  }
  return result;
}
