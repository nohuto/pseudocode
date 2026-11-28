/*
 * XREFs of SHELL32_GetRatingBucket @ 0x18028E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x18036B040 (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall SHELL32_GetRatingBucket(unsigned int a1)
{
  int RatingBucketIndex; // eax
  __int64 v2; // r10

  RatingBucketIndex = _GetRatingBucketIndex(a1);
  *(_DWORD *)(v2 + 8) = RatingBucketIndex;
  *(_WORD *)v2 = 19;
  return 0LL;
}
