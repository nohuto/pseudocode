/*
 * XREFs of _DPA_MergeSort @ 0x1800E97D0
 * Callers:
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E986C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DPA_MergeSort2 @ 0x1800E989C (_DPA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x1800E9950 (--$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  int v1; // eax
  void **v4; // rsi
  int v5; // ebx
  unsigned int ProcessHeap; // eax
  int v7; // edx
  int v8; // r8d
  void *v9; // rbx
  HANDLE v10; // rax

  v1 = *(_DWORD *)(a1 + 24);
  if ( !v1 )
    return 1LL;
  v4 = (void **)(a1 + 32);
  v5 = v1 / 2;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, v7, v8, v5, (__int64)v4) >= 0 )
  {
    DPA_MergeSort2(a1, 0LL, *(unsigned int *)(a1 + 24));
    v9 = *v4;
    v10 = GetProcessHeap();
    CCv6s_HeapFree(v10, v9);
    return 1LL;
  }
  *v4 = 0LL;
  return 0LL;
}
