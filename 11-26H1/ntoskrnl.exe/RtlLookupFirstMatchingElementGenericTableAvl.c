/*
 * XREFs of RtlLookupFirstMatchingElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FindNodeOrParent
 *     RealPredecessor
 */

PVOID __stdcall RtlLookupFirstMatchingElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer, PVOID *RestartKey)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rsi
  void *v9; // rbp
  __int64 v10; // rax
  _QWORD *v11; // [rsp+70h] [rbp+18h] BYREF

  *RestartKey = 0LL;
  v11 = 0LL;
  if ( (unsigned int)FindNodeOrParent((__int64)Table, (__int64)Buffer, &v11) != 1 )
  {
    return 0LL;
  }
  v7 = v11;
  do
  {
    v8 = v7;
    v9 = v7;
    v10 = RealPredecessor(v7);
    v7 = (_QWORD *)v10;
  }
  while ( v10 && (unsigned int)guard_dispatch_icall_no_overrides((__int64)Table, Buffer, v10 + 32) == 2 );
  *RestartKey = v9;
  return v8 + 4;
}
