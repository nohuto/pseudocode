/*
 * XREFs of CmpEnumerateAllOpenSubKeys
 * Callers:
 *     CmpFreezeHive
 *     CmpInvalidateSubtree
 *     CmpPerformUnloadKey
 *     CmpSearchForOpenSubKeys
 * Callees:
 *     CmpCleanUpKCBCacheTable
 *     CmpEnumerateKcbCacheBucket
 */

__int64 __fastcall CmpEnumerateAllOpenSubKeys(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 result; // rax
  __int64 i; // rbx
  int v11; // ecx
  __int64 j; // rbx
  int v13; // ecx

  v4 = *(_QWORD *)(a1 + 32);
  result = CmpCleanUpKCBCacheTable(v4);
  if ( *(_QWORD *)a1 != 1LL && ((*(_DWORD *)(a1 + 184) & 0x40000) == 0 || *(_QWORD *)a1 != 2LL) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 1656); i = (unsigned int)(v11 + 1) )
    {
      result = CmpEnumerateKcbCacheBucket(a1, *(_QWORD *)(v4 + 1648) + 24 * i, a3, a4);
      if ( (_DWORD)result == 1 )
      {
        return result;
      }
      v11 = i - 1;
      if ( (_DWORD)result != 2 )
      {
        v11 = i;
      }
    }
    if ( a2 )
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v4 + 1672); j = (unsigned int)(v13 + 1) )
      {
        result = CmpEnumerateKcbCacheBucket(a1, *(_QWORD *)(v4 + 1664) + 24 * j, a3, a4);
        if ( (_DWORD)result == 1 )
        {
          break;
        }
        v13 = j - 1;
        if ( (_DWORD)result != 2 )
        {
          v13 = j;
        }
      }
    }
  }
  return result;
}
