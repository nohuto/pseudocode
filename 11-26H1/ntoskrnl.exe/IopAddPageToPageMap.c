/*
 * XREFs of IopAddPageToPageMap
 * Callers:
 *     IoSetDumpRange
 * Callees:
 *     IopFilterAndAddPageRangeToPageMaps
 *     IopSearchAndAddPageRangeToPageMaps
 */

__int64 __fastcall IopAddPageToPageMap(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6,
        unsigned int a7)
{
  __int64 v7; // r10
  unsigned __int64 v8; // r11

  v7 = a5;
  if ( !a5 )
  {
    return 0LL;
  }
  v8 = *a2;
  if ( a4 >= *a2 )
  {
    if ( a6 )
    {
      return 0LL;
    }
    return 3221225793LL;
  }
  if ( a4 + a5 - 1 < v8 )
  {
    goto LABEL_4;
  }
  if ( !a6 )
  {
    return 3221225793LL;
  }
  v7 = v8 - a4;
LABEL_4:
  if ( !v7 )
  {
    return 0LL;
  }
  if ( CrashdmpDumpBlock && (*(_DWORD *)(CrashdmpDumpBlock + 1368) & 4) != 0 && UseRemovePagesArray == 1 )
  {
    return IopFilterAndAddPageRangeToPageMaps(a1, (__int64)a2, a3, a4, v7, a7);
  }
  else
  {
    return IopSearchAndAddPageRangeToPageMaps(a1, (__int64)a2, a3, a4, v7, a7);
  }
}
