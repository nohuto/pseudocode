/*
 * XREFs of SHELL32_NormalizeRating @ 0x18035A0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x18044527C (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall SHELL32_NormalizeRating(unsigned int a1)
{
  __int64 RatingBucketIndex; // rcx
  __int64 v2; // r9
  __int64 result; // rax
  int v4; // edx

  RatingBucketIndex = (int)_GetRatingBucketIndex(a1);
  result = 0LL;
  v4 = dword_1806755C8[RatingBucketIndex];
  *(_WORD *)v2 = 0;
  if ( v4 )
  {
    *(_WORD *)v2 = 19;
    *(_DWORD *)(v2 + 8) = v4;
  }
  return result;
}
