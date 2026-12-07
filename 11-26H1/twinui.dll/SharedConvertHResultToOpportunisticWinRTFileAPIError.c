/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NPEAX@Z
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator()
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJPEAX@Z
 */

__int64 __fastcall SharedConvertHResultToOpportunisticWinRTFileAPIError(signed int a1, __int64 a2, void *a3)
{
  __int64 result; // rax
  bool v4; // zf

  result = 0LL;
  if ( a1 < 0 )
  {
    if ( a1 > -2147024674 )
    {
      if ( a1 != -2147023693
        && a1 != -2144927711
        && a1 != -2144927710
        && a1 != -2144927705
        && a1 != -2144927704
        && a1 != -2144927232
        && a1 != -2144927231 )
      {
        v4 = a1 == -2144927198;
LABEL_21:
        if ( !v4 )
        {
          return SharedConvertHResultToWinRTFileAPIError(a1, (void *)0x800700DELL);
        }
      }
    }
    else if ( a1 != -2147024674
           && a1 != -2147287035
           && a1 != -2147024894
           && a1 != -2147024893
           && a1 != -2147024891
           && a1 != -2147024875
           && a1 != -2147024864
           && a1 != -2147024863
           && a1 != -2147024843 )
    {
      v4 = a1 == -2147024829;
      goto LABEL_21;
    }
  }
  return result;
}
