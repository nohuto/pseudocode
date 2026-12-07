/*
 * XREFs of Fl8pPCFClearAllFilters
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock
 * Callees:
 *     FlpPCFClearFilter
 */

void __fastcall Fl8pPCFClearAllFilters(__int64 a1)
{
  unsigned __int16 v1; // si
  unsigned __int16 v2; // bx
  __int64 i; // rbp
  unsigned int *v5; // rdx

  v1 = *(_WORD *)(a1 + 982);
  v2 = 0;
  for ( i = *(_QWORD *)(a1 + 984); v2 < v1; ++v2 )
  {
    v5 = (unsigned int *)(i + 16LL * v2);
    if ( *v5 )
    {
      FlpPCFClearFilter(a1, v5, 1);
    }
  }
}
