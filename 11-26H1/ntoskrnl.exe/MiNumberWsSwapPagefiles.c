/*
 * XREFs of MiNumberWsSwapPagefiles
 * Callers:
 *     MiCheckTrimUnusedPageFileRegions
 *     MiContractWsSwapPageFile
 *     MiInsertPageFileInList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiNumberWsSwapPagefiles(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // r9d
  __int64 i; // r10
  unsigned int v5; // ecx

  v1 = *(_DWORD *)(a1 + 22296);
  v2 = 0;
  for ( i = 0LL; (unsigned int)i < v1; v2 = v5 )
  {
    v5 = v2 + 1;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8 * i + 22304) + 172LL) & 0x10) == 0 )
    {
      v5 = v2;
    }
    i = (unsigned int)(i + 1);
  }
  return v2;
}
