/*
 * XREFs of GetSortVersionDllTableEntry @ 0x18000A508
 * Callers:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     GetSortVersionHandle @ 0x18000A43C (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800A7E7C (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int v1; // r8d
  _QWORD *i; // r9

  v1 = 0;
  for ( i = g_pSortVersionDlls; ; ++i )
  {
    if ( !*i )
      return 0LL;
    if ( ((*(_DWORD *)(a1 + 4) ^ *(_DWORD *)*i) & 0xFFFFFF00) == 0 )
      break;
    if ( ++v1 >= 10 )
      return 0LL;
  }
  return (_DWORD *)*i;
}
