/*
 * XREFs of CompareEventEntry
 * Callers:
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     memcmp_0
 */

int __fastcall CompareEventEntry(unsigned __int8 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned int v6; // edi
  int result; // eax
  unsigned int i; // ebx

  v3 = *(_QWORD *)(a3 + 16);
  v6 = a1;
  result = memcmp_0((const void *)(a2 + 16), (const void *)(v3 + 16), 8uLL);
  if ( !result )
  {
    for ( i = *(unsigned __int8 *)(a3 + 45) + 2; i < v6; ++i )
    {
      result = *(_DWORD *)(a2 + 16LL * i + 8) - *(_DWORD *)(v3 + 16LL * i + 8);
      if ( result )
      {
        return result;
      }
      result = memcmp_0(
                 *(const void **)(a2 + 16LL * i),
                 *(const void **)(v3 + 16LL * i),
                 *(unsigned int *)(a2 + 16LL * i + 8));
      if ( result )
      {
        return result;
      }
    }
    return 0;
  }
  return result;
}
