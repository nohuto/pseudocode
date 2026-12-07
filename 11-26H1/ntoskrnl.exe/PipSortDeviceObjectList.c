/*
 * XREFs of PipSortDeviceObjectList
 * Callers:
 *     IopSortRelationListForRemove
 * Callees:
 *     PipVisitDeviceObjectListEntry
 *     qsort
 */

__int64 __fastcall PipSortDeviceObjectList(int **a1)
{
  int *v1; // rsi
  __int64 v2; // rbx
  unsigned int v4; // edx
  size_t v5; // rdi
  __int64 v6; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v8 = 0;
  v4 = 0;
  v5 = (unsigned int)*v1;
  if ( (_DWORD)v5 )
  {
    do
    {
      v6 = v4++;
      v1[6 * v6 + 8] &= ~2u;
    }
    while ( v4 < (unsigned int)v5 );
    v8 = 1;
    do
    {
      if ( (v1[6 * v2 + 8] & 4) != 0 )
      {
        PipVisitDeviceObjectListEntry(&v1[6 * v2 + 4], *a1, &v8);
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < (unsigned int)v5 );
  }
  else
  {
    v8 = 1;
  }
  qsort(v1 + 4, v5, 0x18uLL, PipSortDevicesByOrdinal);
  return 0LL;
}
