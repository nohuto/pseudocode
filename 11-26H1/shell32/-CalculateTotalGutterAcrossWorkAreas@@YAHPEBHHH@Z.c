/*
 * XREFs of ?CalculateTotalGutterAcrossWorkAreas@@YAHPEBHHH@Z @ 0x18048A944
 * Callers:
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18048ADF4 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateTotalGutterAcrossWorkAreas(const int *a1, int a2, int a3)
{
  unsigned int v3; // r9d
  __int64 i; // r10
  int v5; // eax

  v3 = 0;
  for ( i = 0LL; (int)i < a2; v3 += v5 % a3 )
  {
    v5 = a1[i];
    i = (unsigned int)(i + 1);
  }
  return v3;
}
