/*
 * XREFs of TxfAllocateViewIsoEntry @ 0x140103570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfAllocateViewIsoEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  unsigned int v2; // eax

  v2 = a2 + 48;
  if ( a1->TableContext != (PVOID)(*(_QWORD *)(*(_QWORD *)a1->TableContext + 192LL) + 160LL) )
    v2 = a2;
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v2, 0x3066744Eu);
}
