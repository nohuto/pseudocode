/*
 * XREFs of ?CheckAndReportError@@YAJJIZZ
 * Callers:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJPEAX@Z
 * Callees:
 *     ?OriginateErrorWithFormattedResourceStringArgsList@@YAXJPEAUHINSTANCE__@@IPEAPEAD@Z
 */

__int64 CheckAndReportError(signed int a1, HINSTANCE a2, ...)
{
  va_list v4; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v4, va);
  if ( a1 < 0 )
  {
    OriginateErrorWithFormattedResourceStringArgsList(a1, a2, (UINT)a2, &v4);
  }
  return (unsigned int)a1;
}
