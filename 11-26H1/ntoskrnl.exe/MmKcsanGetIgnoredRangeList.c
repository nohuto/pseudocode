/*
 * XREFs of MmKcsanGetIgnoredRangeList
 * Callers:
 *     KcsanInitSystem
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     MiKcsanPopulateHierarchy
 *     qsort
 */

unsigned __int64 *MmKcsanGetIgnoredRangeList()
{
  unsigned __int64 *result; // rax
  unsigned __int64 *v1; // rbx
  char *v2; // rbp
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 i; // rdi
  __int64 v7; // rcx

  result = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x98uLL, 'aRcK');
  v1 = result;
  if ( result )
  {
    v2 = (char *)(result + 1);
    v3 = 9LL;
    *result = 9LL;
    MiKcsanPopulateHierarchy((__int64)(result + 1), 0LL, 0xFFFF7FFFFFFFFFFFuLL);
    v4 = qword_140E37FC0;
    v5 = qword_140E37FC0 + qword_140E37FC8 - 1;
    v1[9] = qword_140E37FC0;
    v1[10] = v5;
    MiKcsanPopulateHierarchy((__int64)(v1 + 11), v4, v5);
    qsort(v2, 9uLL, 0x10uLL, (int (__cdecl *)(const void *, const void *))MiKcsanIgnoredRangeSort);
    for ( i = 1LL; i < v3; ++i )
    {
      v7 = 2 * i;
      if ( v1[2 * i] == v1[2 * i + 1] )
      {
        v1[v7] = v1[v7 + 2];
        memmove(&v2[v7 * 8], &v1[v7 + 3], v3 - i - 1);
        --v3;
        --i;
      }
    }
    *v1 = v3;
    return v1;
  }
  return result;
}
