/*
 * XREFs of CmpTransEnlistUowInKcb
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetKeySecurity
 *     CmpUndoDeleteKeyForTrans
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpReferenceKeyControlBlock
 */

void __fastcall CmpTransEnlistUowInKcb(_QWORD *a1, ULONG_PTR a2)
{
  ULONG_PTR v4; // rdx
  _QWORD *v5; // rcx

  v4 = a2 + 208;
  v5 = *(_QWORD **)(a2 + 216);
  if ( *v5 != v4 )
  {
    __fastfail(3u);
  }
  a1[5] = v5;
  a1[4] = v4;
  *v5 = a1 + 4;
  *(_QWORD *)(a2 + 216) = a1 + 4;
  CmpReferenceKeyControlBlock(a2);
  a1[6] = a2;
}
