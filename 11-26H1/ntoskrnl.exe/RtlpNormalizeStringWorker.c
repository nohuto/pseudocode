/*
 * XREFs of RtlpNormalizeStringWorker
 * Callers:
 *     RtlNormalizeString
 * Callees:
 *     Normalization__GuessCharCountBySize
 *     Normalization__Normalize
 */

__int64 __fastcall RtlpNormalizeStringWorker(__int64 a1, unsigned __int16 *a2, int a3, unsigned __int64 a4, int *a5)
{
  __int64 v5; // rax
  __int64 v6; // r10
  int v8; // eax
  _DWORD *v9; // r11

  v5 = -1LL;
  v6 = *a5;
  *a5 = 0;
  if ( a3 == -1 )
  {
    do
    {
      ++v5;
    }
    while ( a2[v5] );
    a3 = v5 + 1;
  }
  if ( (int)v6 > 0 && a4 )
  {
    if ( a4 >= (unsigned __int64)&a2[a3] || a4 + 2 * v6 <= (unsigned __int64)a2 )
    {
      return Normalization__Normalize(a1, a2, a3, a4, v6, a5);
    }
  }
  else if ( a2 && a3 >= 0 )
  {
    v8 = Normalization__GuessCharCountBySize(a1, a3);
    *v9 = v8;
    return 0LL;
  }
  return 3221225485LL;
}
