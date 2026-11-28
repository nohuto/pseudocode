/*
 * XREFs of _DSA_MergeSort @ 0x180382C08
 * Callers:
 *     DSA_Sort @ 0x180382F60 (DSA_Sort.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18009B86C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DSA_MergeSort2 @ 0x180382AFC (_DSA_MergeSort2.c)
 */

__int64 __fastcall DSA_MergeSort(__int64 a1)
{
  signed int v1; // r14d
  unsigned int v3; // ebp
  unsigned __int64 v4; // rbx
  void **v5; // rdi
  void *v6; // r10
  LPVOID v7; // rax
  void *v8; // rbx
  HANDLE ProcessHeap; // rax
  SIZE_T dwBytes; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1;
  v3 = 1;
  if ( *(_DWORD *)a1 )
  {
    v4 = *(int *)(a1 + 16);
    GetProcessHeap();
    dwBytes = 0LL;
    v5 = (void **)(a1 + 40);
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( (int)ULongLongMult(v4, v1 / 2, &dwBytes) >= 0 && (v7 = HeapAlloc(v6, 8u, dwBytes)) != 0LL )
    {
      *v5 = v7;
      DSA_MergeSort2(a1, 0, *(_DWORD *)a1);
      v8 = *v5;
      ProcessHeap = GetProcessHeap();
      CCv6s_HeapFree(ProcessHeap, v8);
    }
    else
    {
      *v5 = 0LL;
      return 0;
    }
  }
  return v3;
}
