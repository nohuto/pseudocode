/*
 * XREFs of AccelpSiovIaaSetCompressionWorkspace
 * Callers:
 *     AccelpSiovIaaOperationHandler
 * Callees:
 *     AccelpCacheCompressionHeaderFooterInformation
 *     memset_0
 */

__int64 __fastcall AccelpSiovIaaSetCompressionWorkspace(
        unsigned int *a1,
        unsigned int a2,
        _OWORD *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        int a8)
{
  __int64 result; // rax
  int v13; // r11d
  __int64 v14; // rcx
  __int64 v15; // rdx
  _OWORD *v16; // rax
  __int128 v17; // xmm1

  if ( a6 == 4 )
  {
    return 3221225659LL;
  }
  memset_0(a1, 0, a2);
  a1[1] = a5;
  a1[3] = a7;
  *a1 = a2;
  a1[2] = a6;
  result = AccelpCacheCompressionHeaderFooterInformation((__int64)a1);
  if ( (int)result >= 0 )
  {
    if ( a6 - 1 <= 1 && v13 == 1 )
    {
      v14 = 80LL;
    }
    else
    {
      v14 = 17680LL;
      *((_QWORD *)a1 + 9) = a1 + 20;
      if ( a3 )
      {
        if ( a4 < 0x400 )
        {
          return 3221225485LL;
        }
        v15 = 8LL;
        v16 = a1 + 3174;
        do
        {
          *v16 = *a3;
          v16[1] = a3[1];
          v16[2] = a3[2];
          v16[3] = a3[3];
          v16[4] = a3[4];
          v16[5] = a3[5];
          v16[6] = a3[6];
          v17 = a3[7];
          a3 += 8;
          v16[7] = v17;
          v16 += 8;
          --v15;
        }
        while ( v15 );
      }
    }
    *((_QWORD *)a1 + 7) = 0LL;
    if ( a8 )
    {
      *((_QWORD *)a1 + 7) = (char *)a1 + (unsigned int)v14;
      v14 = (unsigned int)(a8 + v14);
    }
    *((_QWORD *)a1 + 8) = ((unsigned __int64)a1 + v14 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    return 0LL;
  }
  return result;
}
