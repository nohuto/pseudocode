/*
 * XREFs of DpGetMSBDDDisplayInfoPlusEdid
 * Callers:
 *     <none>
 * Callees:
 *     DpiFdoIsMsBddAnchoredDevice
 */

__int64 __fastcall DpGetMSBDDDisplayInfoPlusEdid(__int64 a1, __int64 a2)
{
  _OWORD *v2; // rdx
  __int64 result; // rax

  if ( a1 && a2 )
  {
    if ( DpiFdoIsMsBddAnchoredDevice(a1) )
    {
      result = 0LL;
      *v2 = xmmword_14016B200;
      v2[1] = xmmword_14016B210;
      v2[2] = xmmword_14016B220;
      v2[3] = xmmword_14016B230;
      v2[4] = xmmword_14016B240;
      v2[5] = xmmword_14016B250;
      v2[6] = xmmword_14016B260;
      v2[7] = xmmword_14016B270;
      v2[8] = xmmword_14016B280;
      v2[9] = xmmword_14016B290;
    }
    else
    {
      WdLogSingleEntry1(3LL, -1071774664LL);
      result = 3223192632LL;
      WdLogGlobalForLineNumber = 1659;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1650;
  }
  return result;
}
