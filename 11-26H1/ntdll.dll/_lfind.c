/*
 * XREFs of _lfind
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall$thunk$15021643654165956172
 *     _invalid_parameter
 */

void *__cdecl lfind(
        const void *Key,
        const void *Base,
        unsigned int *NumOfElements,
        unsigned int SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  __int64 v5; // r14
  char *v7; // rbx
  int v9; // ebp

  v5 = SizeOfElements;
  v7 = (char *)Base;
  if ( !Key || !NumOfElements || !Base && *NumOfElements || !SizeOfElements || !CompareFunction )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v9 = 0;
  if ( !*NumOfElements )
  {
    return 0LL;
  }
  while ( ((unsigned int (__fastcall *)(const void *, char *))CompareFunction)(Key, v7) )
  {
    v7 += v5;
    if ( ++v9 >= *NumOfElements )
    {
      return 0LL;
    }
  }
  return v7;
}
