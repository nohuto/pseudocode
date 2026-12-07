/*
 * XREFs of MiMarkZeroedPageCold
 * Callers:
 *     MiBackgroundZeroPage
 * Callees:
 *     MiAddPageToHeatRanges
 *     MiFlushZeroPageHeatBatch
 */

__int64 __fastcall MiMarkZeroedPageCold(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rdx

  v2 = *(_QWORD *)(a1 + 32);
  result = MiAddPageToHeatRanges(*(unsigned int **)(v2 + 416), (*a2 >> 12) & 0x3FFFFFFFFFLL, *(_DWORD *)(a1 + 4));
  if ( (_DWORD)result )
  {
    return MiFlushZeroPageHeatBatch(v2);
  }
  v4 = *(_QWORD *)(v2 + 416);
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(_DWORD *)(v4 + 4);
  if ( v7 )
  {
    do
    {
      result = (*(_QWORD *)(v4 + 8 * v6 + 16) & 0x3FFLL) + 1;
      v8 = (*(_QWORD *)(v4 + 8 * v6 + 16) >> 10) & 3LL;
      if ( ((*(_QWORD *)(v4 + 8 * v6 + 16) >> 10) & 3) != 0 )
      {
        do
        {
          result <<= 9;
          LODWORD(v8) = v8 - 1;
        }
        while ( (_DWORD)v8 );
      }
      v5 += result;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < v7 );
    if ( v5 >= 0x200 )
    {
      return MiFlushZeroPageHeatBatch(v2);
    }
  }
  return result;
}
