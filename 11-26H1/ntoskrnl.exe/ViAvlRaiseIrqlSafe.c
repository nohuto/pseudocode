/*
 * XREFs of ViAvlRaiseIrqlSafe
 * Callers:
 *     DifEnumeratePluginData
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlDeleteTreeNode
 *     VfAvlEnumerateNodes
 *     VfAvlInsertReservedTreeNode
 *     VfAvlLookupTreeNode
 *     VfTargetDriversRemove
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ViAvlRaiseIrqlSafe(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di

  result = KeGetCurrentIrql();
  if ( (unsigned __int8)result < 2u && (*(_BYTE *)(a1 + 12) & 1) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_BYTE *)(a1 + 12) |= 1u;
    *(_BYTE *)(a1 + 8) = CurrentIrql;
  }
  return result;
}
