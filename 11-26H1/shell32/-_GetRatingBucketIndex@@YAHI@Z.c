/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z @ 0x18044527C
 * Callers:
 *     SHELL32_GetRatingBucket @ 0x18035A050 (SHELL32_GetRatingBucket.c)
 *     SHELL32_NormalizeRating @ 0x18035A0F0 (SHELL32_NormalizeRating.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180444550 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetRatingBucketIndex(unsigned int a1)
{
  __int64 result; // rax
  int v3; // ecx

  result = 0LL;
  if ( a1 != -10 )
  {
    do
    {
      if ( a1 < dword_1806755CC[(int)result] )
        break;
      v3 = result;
      result = (unsigned int)(result + 1);
    }
    while ( (unsigned int)(v3 + 2) < 6 );
  }
  return result;
}
