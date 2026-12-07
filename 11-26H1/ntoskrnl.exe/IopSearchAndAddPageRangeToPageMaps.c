/*
 * XREFs of IopSearchAndAddPageRangeToPageMaps
 * Callers:
 *     IopAddPageToPageMap
 *     IopFilterAndAddPageRangeToPageMaps
 * Callees:
 *     IopAddPageRangeToPageMaps
 */

__int64 __fastcall IopSearchAndAddPageRangeToPageMaps(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned __int64 v6; // rbx
  __int64 v10; // r12
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r13
  __int64 *v13; // r8
  __int64 i; // r9
  unsigned __int64 v15; // r9
  __int64 v16; // rcx
  unsigned __int64 v17; // r10
  __int64 result; // rax
  unsigned __int64 j; // rax
  __int64 *v20; // rcx
  unsigned __int64 v21; // rsi

  v6 = a4;
  if ( a3 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    v11 = a4 + a5;
    v12 = v10 + 8 * ((a4 + a5 - 1) >> 6);
    do
    {
      if ( v11 <= v6 )
      {
        break;
      }
      v13 = (__int64 *)(v10 + 8 * (v6 >> 6));
      for ( i = *v13 | ((1LL << (v6 & 0x3F)) - 1); ; i = *v13 )
      {
        v15 = ~i;
        if ( v15 )
        {
          break;
        }
        if ( (unsigned __int64)++v13 > v12 )
        {
          return 0LL;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v16, v15);
      v17 = (unsigned int)v16 + (((__int64)v13 - v10) >> 3 << 6);
      if ( v17 > v11 )
      {
        break;
      }
      for ( j = ~(v15 | ((1LL << v16) - 1)); ; j = *v13 )
      {
        if ( j )
        {
          _BitScanForward64(&j, j);
          goto LABEL_16;
        }
        v20 = v13++;
        if ( (unsigned __int64)v13 > v12 )
        {
          break;
        }
      }
      LODWORD(j) = 64;
      v13 = v20;
LABEL_16:
      v6 = (((__int64)v13 - v10) >> 3 << 6) + (unsigned int)j;
      if ( v6 > v11 )
      {
        v6 = v11;
      }
      v21 = v6 - v17;
      if ( v6 == v17 )
      {
        break;
      }
      if ( v21 > *a3 )
      {
        IopAddPageRangeToPageMaps(a1, (__int128 *)a2, v17, *a3, a6);
        result = 3221225507LL;
        *a3 = 0LL;
        return result;
      }
      IopAddPageRangeToPageMaps(a1, (__int128 *)a2, v17, v6 - v17, a6);
      *a3 -= v21;
    }
    while ( v6 < v11 );
  }
  else
  {
    IopAddPageRangeToPageMaps(a1, (__int128 *)a2, a4, a5, a6);
  }
  return 0LL;
}
