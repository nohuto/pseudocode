/*
 * XREFs of TxfAllocateTxfFcbTableEntry @ 0x14026AB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfAllocateTxfFcbTableEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, 0x46667854u);
}
