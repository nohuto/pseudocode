/*
 * XREFs of MiSplitPfnBitMaps
 * Callers:
 *     MiCreatePfnBitMaps
 *     MiSplitPfnBitMapsForPartitionHierarchy
 * Callees:
 *     MiSplitBitmapPages
 */

_BOOL8 __fastcall MiSplitPfnBitMaps(ULONG_PTR *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // r13
  __int64 i; // rdi
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  __int64 *v10; // r14
  __int64 *v11; // r9
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  __int64 j; // rbp
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r13

  v3 = a2 + a3;
  v4 = a3;
  if ( a2 + a3 > qword_140E2DB60 + 1 )
  {
    return 0LL;
  }
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
    {
      if ( a1 != &MiSystemPartition )
      {
        continue;
      }
      v10 = &qword_140E2DB78;
      v8 = 0x40000LL;
      v11 = &qword_140E2DB80;
    }
    else
    {
      v8 = MiPageSizes[i];
      v9 = 2LL * (unsigned int)i;
      v10 = (__int64 *)&a1[v9 + 2089];
      v11 = (__int64 *)&a1[v9 + 2090];
    }
    v12 = (~(v8 - 1) & (v8 + a2 + v4 - 1)) / v8;
    if ( !(unsigned int)MiSplitBitmapPages(8LL, ((a2 / v8) >> 3) + *v11, 8 * (((v12 + 7) >> 3) - ((a2 / v8) >> 3)), 0LL) )
    {
      return 0LL;
    }
    if ( v12 > *v10 )
    {
      *v10 = v12;
    }
  }
  if ( a1 == &MiSystemPartition
    && !(unsigned int)MiSplitBitmapPages(
                        8LL,
                        a1[2095] + 2 * (a2 >> 4),
                        8 * (2 * ((unsigned __int64)(v3 + 15) >> 4) - 2 * (a2 >> 4)),
                        0LL) )
  {
    return 0LL;
  }
  v13 = 2 * ((unsigned __int64)(v3 + 511) >> 9);
  if ( !(unsigned int)MiSplitBitmapPages(8LL, a1[2096] + 2 * (a2 >> 9), 8 * (v13 - 2 * (a2 >> 9)), 0LL) )
  {
    return 0LL;
  }
  for ( j = 0LL; (unsigned int)j < 3; j = (unsigned int)(j + 1) )
  {
    v15 = 1LL << MiLargePageCoalesceCandidateBitmapShifts[j];
    v16 = (~(v15 - 1) & (v15 + v4 + a2 - 1)) / v15;
    if ( !(unsigned int)MiSplitBitmapPages(
                          8LL,
                          ((a2 / v15) >> 3) + a1[2 * (unsigned int)j + 2098],
                          8 * (((v16 + 7) >> 3) - ((a2 / v15) >> 3)),
                          0LL) )
    {
      return 0LL;
    }
    if ( v16 > a1[2 * (unsigned int)j + 2097] )
    {
      a1[2 * (unsigned int)j + 2097] = v16;
    }
    v4 = a3;
  }
  if ( !(unsigned int)MiSplitBitmapPages(
                        8LL,
                        a1[2103] + 4 * (a2 >> 18),
                        8 * (4 * ((unsigned __int64)(v3 + 0x3FFFF) >> 18) - 4 * (a2 >> 18)),
                        0LL) )
  {
    return 0LL;
  }
  return a1 != &MiSystemPartition
      || (unsigned int)MiSplitBitmapPages(8LL, a1[2688] + 2 * (a2 >> 9), 8 * (v13 - 2 * (a2 >> 9)), 0LL) != 0;
}
