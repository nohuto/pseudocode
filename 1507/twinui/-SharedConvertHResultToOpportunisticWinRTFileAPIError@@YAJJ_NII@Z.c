/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NII@Z @ 0x1804BB000
 * Callers:
 *     _lambda_fa3970137b42e84e76d0fd183012e306_::operator() @ 0x1804BA55C (_lambda_fa3970137b42e84e76d0fd183012e306_--operator().c)
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJII@Z @ 0x1804BB09C (-SharedConvertHResultToWinRTFileAPIError@@YAJJII@Z.c)
 */

__int64 __fastcall SharedConvertHResultToOpportunisticWinRTFileAPIError(int a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  bool v4; // zf

  result = 0LL;
  if ( a1 < 0 )
  {
    if ( a1 > -2147024829 )
    {
      if ( a1 != -2147024674 && a1 != -2147023693 )
      {
        if ( a1 > -2144927712 )
        {
          if ( a1 <= -2144927710 )
            return result;
          if ( a1 > -2144927706 )
          {
            if ( a1 <= -2144927704 )
              return result;
            v4 = a1 == -2144927198;
LABEL_18:
            if ( v4 )
              return result;
          }
        }
        return SharedConvertHResultToWinRTFileAPIError(a1, 0x80070043, a3);
      }
    }
    else if ( a1 != -2147024829 && a1 != -2147287035 )
    {
      if ( a1 <= -2147024895 )
        return SharedConvertHResultToWinRTFileAPIError(a1, 0x80070043, a3);
      if ( a1 > -2147024893 && a1 != -2147024891 )
      {
        if ( a1 > -2147024865 )
        {
          if ( a1 <= -2147024863 )
            return result;
          v4 = a1 == -2147024843;
          goto LABEL_18;
        }
        return SharedConvertHResultToWinRTFileAPIError(a1, 0x80070043, a3);
      }
    }
  }
  return result;
}
