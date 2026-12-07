/*
 * XREFs of _DPA_MergeSort
 * Callers:
 *     DPA_Sort
 * Callees:
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     _DPA_MergeSort2
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  int v1; // eax
  void **v4; // rsi
  unsigned __int64 v5; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  void *v9; // rbx
  HANDLE v10; // rax

  v1 = *(_DWORD *)(a1 + 24);
  if ( !v1 )
  {
    return 1LL;
  }
  v4 = (void **)(a1 + 32);
  v5 = v1 / 2;
  ProcessHeap = GetProcessHeap();
  if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, v7, v8, v5, v4) >= 0 )
  {
    DPA_MergeSort2(a1, 0, *(_DWORD *)(a1 + 24));
    v9 = *v4;
    v10 = GetProcessHeap();
    CCv6s_HeapFree(v10, v9);
    return 1LL;
  }
  *v4 = 0LL;
  return 0LL;
}
