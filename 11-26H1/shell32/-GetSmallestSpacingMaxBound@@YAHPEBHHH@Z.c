/*
 * XREFs of ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x18048BF88
 * Callers:
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1801EA608 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18048ADF4 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSmallestSpacingMaxBound(const int *a1, int a2, int a3)
{
  __int64 v3; // r11
  int i; // r9d
  int v6; // ecx
  int v7; // ecx

  v3 = 0LL;
  for ( i = 2 * a3; (int)v3 < a2; i = v7 )
  {
    v6 = a1[v3] / a3;
    if ( v6 <= 0 )
      v6 = 1;
    v7 = a1[v3] % a3 / v6 + a3;
    if ( v7 >= i )
      v7 = i;
    v3 = (unsigned int)(v3 + 1);
  }
  return (unsigned int)i;
}
