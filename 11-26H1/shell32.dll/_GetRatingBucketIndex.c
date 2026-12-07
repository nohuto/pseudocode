/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z
 * Callers:
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     SHELL32_GetRatingBucket
 *     SHELL32_NormalizeRating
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
      {
        break;
      }
      v3 = result;
      result = (unsigned int)(result + 1);
    }
    while ( (unsigned int)(v3 + 2) < 6 );
  }
  return result;
}
