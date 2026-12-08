/*
 * XREFs of MiReduceMappedFileReadBehind
 * Callers:
 *     MiBuildMdlForMappedFileFault
 * Callees:
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiReduceMappedFileReadBehind(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r11
  __int64 *v11; // r8
  __int64 i; // r9
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 j; // rax
  __int64 *v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rbx

  v4 = 0LL;
  RtlSetBitsEx((_RTL_BITMAP_EX *)a1, a2, 1uLL);
  v7 = 0LL;
  if ( a2 )
  {
    do
    {
      v8 = *a1;
      if ( *a1 <= v7 )
      {
        break;
      }
      v9 = a1[1];
      v10 = v9 + 8 * ((v8 - 1) >> 6);
      v11 = (__int64 *)(v9 + 8 * (v7 >> 6));
      for ( i = *v11 | ((1LL << v7) - 1); ; i = *v11 )
      {
        v13 = ~i;
        if ( v13 )
        {
          break;
        }
        if ( (unsigned __int64)++v11 > v10 )
        {
          goto LABEL_6;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v14, v13);
      v15 = (unsigned int)v14 + ((__int64)((__int64)v11 - v9) >> 3 << 6);
      if ( v15 > v8 )
      {
        break;
      }
      for ( j = ~(v13 | ((1LL << v14) - 1)); ; j = *v11 )
      {
        if ( j )
        {
          _BitScanForward64(&j, j);
          goto LABEL_14;
        }
        v18 = v11++;
        if ( (unsigned __int64)v11 > v10 )
        {
          break;
        }
      }
      LODWORD(j) = 64;
      v11 = v18;
LABEL_14:
      v19 = (__int64)((__int64)v11 - v9) >> 3 << 6;
      if ( v19 + (unsigned __int64)(unsigned int)j <= v8 )
      {
        v8 = v19 + (unsigned int)j;
      }
      v20 = v8 - v15;
      if ( !v20 || v15 >= a2 )
      {
        break;
      }
      v21 = a3 - v4;
      if ( v20 <= a3 - v4 )
      {
        v21 = v20;
      }
      RtlSetBitsEx((_RTL_BITMAP_EX *)a1, v15, v21);
      v4 += v21;
      if ( v4 == a3 )
      {
        break;
      }
      v7 = v21 + v15;
    }
    while ( v21 + v15 < a2 );
  }
LABEL_6:
  RtlClearBitsEx((_RTL_BITMAP_EX *)a1, a2, 1uLL);
  return v4;
}
