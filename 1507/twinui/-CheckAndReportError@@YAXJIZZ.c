/*
 * XREFs of ?CheckAndReportError@@YAXJIZZ @ 0x1804BA8E0
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJII@Z @ 0x1804BB09C (-SharedConvertHResultToWinRTFileAPIError@@YAJJII@Z.c)
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z @ 0x180409C98 (-OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z.c)
 */

void CheckAndReportError(signed int a1, UINT a2, ...)
{
  va_list v2; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a1 < 0 )
  {
    va_copy(v2, va);
    OriginateErrorWithFormattedResourceStringArgsList(a1, 0LL, a2, &v2);
  }
}
