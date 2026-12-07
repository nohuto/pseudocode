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
  int v1; // ebp
  unsigned int v3; // esi
  unsigned __int64 v4; // rbx
  HANDLE ProcessHeap; // rax
  void **v6; // r14
  void *v7; // rbx
  HANDLE v8; // rax

  v1 = *a1;
  v3 = 1;
  if ( *a1 )
  {
    v4 = a1[4];
    ProcessHeap = GetProcessHeap();
    v6 = (void **)(a1 + 10);
    if ( (int)CCv6s_HeapAllocArray<void>((__int64)ProcessHeap, (unsigned int)(v1 >> 31), v4, v1 / 2, (SIZE_T)(a1 + 10)) < 0 )
    {
      *v6 = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2((__int64)a1, 0, *a1);
      v7 = *v6;
      v8 = GetProcessHeap();
      CCv6s_HeapFree(v8, v7);
    }
  }
  return v3;
}
