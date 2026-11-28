/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJII@Z @ 0x1804BB09C
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NII@Z @ 0x1804BB000 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NII@Z.c)
 * Callees:
 *     ?CheckAndReportError@@YAXJIZZ @ 0x1804BA8E0 (-CheckAndReportError@@YAXJIZZ.c)
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(signed int a1)
{
  unsigned int v2; // ecx
  bool v3; // zf

  v2 = 0;
  if ( a1 >= 0 )
    return v2;
  if ( a1 >= -2147024864 )
  {
    if ( a1 <= -2147024863 )
      goto LABEL_9;
    if ( a1 <= -2144927706 )
      goto LABEL_10;
    if ( a1 <= -2144927704 )
    {
LABEL_9:
      CheckAndReportError(a1, 0);
    }
    else if ( a1 == -2144927198 )
    {
      CheckAndReportError(-2144927198, 0);
      return (unsigned int)a1;
    }
  }
LABEL_10:
  if ( a1 > -2147024816 )
  {
    if ( a1 > -2147024674 )
    {
      if ( a1 == -2147024094 )
        return (unsigned int)-2147024891;
      if ( a1 == -2147018887 )
        return (unsigned int)a1;
      if ( a1 <= -2144927712 )
        goto LABEL_46;
      if ( a1 <= -2144927710 )
        return (unsigned int)-2147024891;
      if ( a1 <= -2144927706 )
        goto LABEL_46;
      if ( a1 <= -2144927704 )
        return (unsigned int)-2147024891;
      if ( a1 == -2144927200 )
        return (unsigned int)a1;
      v3 = a1 == -2144927198;
    }
    else
    {
      v2 = -2147024809;
      switch ( a1 )
      {
        case -2147024674:
          return v2;
        case -2147024809:
        case -2147024773:
        case -2147024751:
        case -2147024735:
          return (unsigned int)a1;
        case -2147024713:
          return (unsigned int)-2147024713;
      }
      v3 = a1 == -2147024690;
    }
LABEL_45:
    if ( v3 )
      return (unsigned int)a1;
    goto LABEL_46;
  }
  if ( a1 == -2147024816 )
    return (unsigned int)-2147024713;
  if ( a1 <= -2147024893 )
  {
    v2 = -2147024894;
    if ( a1 >= -2147024894 )
      return v2;
    if ( a1 == -2147483638 || a1 == -2147483634 || a1 == -2147467263 )
      return (unsigned int)a1;
    if ( a1 > -2147467262 )
    {
      if ( a1 <= -2147467259 )
        return (unsigned int)a1;
      if ( a1 != -2147287035 )
      {
        if ( a1 == -2147286960 )
          return (unsigned int)-2147024713;
        goto LABEL_46;
      }
      return (unsigned int)-2147024891;
    }
    goto LABEL_46;
  }
  if ( a1 == -2147024891 )
    return (unsigned int)-2147024891;
  if ( a1 == -2147024882 || a1 == -2147024877 )
    return (unsigned int)a1;
  if ( a1 > -2147024865 )
  {
    if ( a1 <= -2147024863 )
      return (unsigned int)-2147024891;
    if ( a1 == -2147024857 )
      return (unsigned int)a1;
    v3 = a1 == -2147024843;
    goto LABEL_45;
  }
LABEL_46:
  v2 = -2147023674;
  if ( a1 != -2144927678 && a1 != -2147023674 && (unsigned int)(a1 + 2144927675) > 1 )
    return (unsigned int)-2147467259;
  return v2;
}
