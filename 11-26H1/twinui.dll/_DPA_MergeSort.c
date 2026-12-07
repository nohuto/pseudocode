/*
 * XREFs of _DPA_MergeSort
 * Callers:
 *     DPA_Sort
 * Callees:
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _DPA_MergeSort2
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  int v1; // esi
  HANDLE ProcessHeap; // rax
  void **v4; // rdi
  __int64 v5; // rdx
  void *v7; // rbx
  HANDLE v8; // rax

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (void **)(a1 + 32);
    v5 = (unsigned int)(v1 >> 31);
    LODWORD(v5) = v1 % 2;
    if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, v5, 2LL, v1 / 2, (_QWORD *)(a1 + 32)) < 0 )
    {
      *v4 = 0LL;
      return 0LL;
    }
    DPA_MergeSort2(a1, 0, *(_DWORD *)(a1 + 24));
    v7 = *v4;
    v8 = GetProcessHeap();
    if ( !HeapFree(v8, 0, v7) )
    {
      ResultFromKnownLastError();
    }
  }
  return 1LL;
}
