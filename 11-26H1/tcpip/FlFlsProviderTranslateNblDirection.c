/*
 * XREFs of FlFlsProviderTranslateNblDirection @ 0x1401B0CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlFlsProviderTranslateNblDirection(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  if ( (a4 & 1) == 0 )
    return 3221225714LL;
  NetioPhTranslateNblDirection(a3, 0LL, 14LL);
  return 0LL;
}
