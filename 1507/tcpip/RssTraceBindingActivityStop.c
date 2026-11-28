/*
 * XREFs of RssTraceBindingActivityStop @ 0x1C009B6A8
 * Callers:
 *     RssControlAddInterface @ 0x1C01E6160 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x1C01E6B50 (RssControlDeleteInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceBindingActivityStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = (unsigned int)a1;
    v2[0] = &RssGroupStartingIndex;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}
