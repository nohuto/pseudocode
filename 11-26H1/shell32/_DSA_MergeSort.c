/*
 * XREFs of _DSA_MergeSort @ 0x1800E8394
 * Callers:
 *     DSA_Sort @ 0x1800E8264 (DSA_Sort.c)
 * Callees:
 *     _DSA_MergeSort2 @ 0x1800E7C70 (_DSA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z @ 0x1800E842C (--$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E986C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

__int64 __fastcall DSA_MergeSort(__int64 a1)
{
  unsigned int v2; // ebp
  __int64 v4; // rdi
  void **v5; // r14
  __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v8; // rdx
  void *v9; // rbx
  HANDLE v10; // rax

  v2 = 1;
  if ( *(_DWORD *)a1 )
  {
    v4 = *(int *)(a1 + 16);
    v5 = (void **)(a1 + 40);
    v6 = *(_DWORD *)a1 / 2;
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapAllocArray<void>(ProcessHeap, v8, v4, v6, v5) < 0 )
    {
      *v5 = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2(a1, 0, *(_DWORD *)a1);
      v9 = *v5;
      v10 = GetProcessHeap();
      CCv6s_HeapFree(v10, v9);
    }
  }
  return v2;
}
