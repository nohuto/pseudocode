/*
 * XREFs of RtlLookupFirstMatchingElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindNodeOrParent
 *     RealPredecessor
 */

PVOID RtlLookupFirstMatchingElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer, PVOID *RestartKey)
{
  _RTL_BALANCED_LINKS *v6; // rbx
  _RTL_BALANCED_LINKS *v7; // rsi
  _RTL_BALANCED_LINKS *v8; // rbp
  __int64 v9; // rax
  _RTL_BALANCED_LINKS *v11; // [rsp+70h] [rbp+18h] BYREF

  *RestartKey = 0LL;
  v11 = 0LL;
  if ( (unsigned int)FindNodeOrParent(Table, (__int64)Buffer, &v11) != 1 )
  {
    return 0LL;
  }
  v6 = v11;
  do
  {
    v7 = v6;
    v8 = v6;
    v9 = RealPredecessor(v6);
    v6 = (_RTL_BALANCED_LINKS *)v9;
  }
  while ( v9 && Table->CompareRoutine(Table, Buffer, (void *)(v9 + 32)) == GenericEqual );
  *RestartKey = v8;
  return &v7[1];
}
