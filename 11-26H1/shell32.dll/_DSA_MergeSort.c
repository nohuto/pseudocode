/*
 * XREFs of _DSA_MergeSort
 * Callers:
 *     DSA_Sort
 * Callees:
 *     ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     _DSA_MergeSort2
 */

__int64 __fastcall DSA_MergeSort(int *a1)
{
  unsigned int v2; // ebp
  unsigned __int64 v4; // rdi
  void **v5; // r14
  unsigned __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v8; // rdx
  void *v9; // rbx
  HANDLE v10; // rax

  v2 = 1;
  if ( *a1 )
  {
    v4 = a1[4];
    v5 = (void **)(a1 + 10);
    v6 = *a1 / 2;
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapAllocArray<void>((__int64)ProcessHeap, v8, v4, v6, (SIZE_T)v5) < 0 )
    {
      *v5 = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2((__int64)a1, 0, *a1);
      v9 = *v5;
      v10 = GetProcessHeap();
      CCv6s_HeapFree(v10, v9);
    }
  }
  return v2;
}
