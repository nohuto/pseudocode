/*
 * XREFs of RtlpMatchUILanguage
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlLocaleNameToLcid
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     RtlCompareUnicodeStrings
 *     RtlInitUnicodeString
 *     RtlpGetUserOrMachineUILanguage4NLS
 */

bool __fastcall RtlpMatchUILanguage(PCWSTR SourceString)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _UNICODE_STRING v5; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceStringa[88]; // [rsp+50h] [rbp-B0h] BYREF

  *(_QWORD *)&v5.Length = 85LL;
  if ( (int)RtlpGetUserOrMachineUILanguage4NLS(1, SourceStringa, (unsigned __int64 *)&v5.Length) < 0 )
  {
    return 0;
  }
  v2 = *(_QWORD *)&v5.Length;
  if ( *(_QWORD *)&v5.Length >= 0x55uLL )
  {
    return 0;
  }
  v3 = *(_QWORD *)&v5.Length;
  DestinationString = 0LL;
  v5 = 0LL;
  if ( (unsigned __int64)(2 * v2) >= 0xAA )
  {
    _report_rangecheckfailure();
  }
  SourceStringa[v3] = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&v5, SourceStringa);
  return RtlCompareUnicodeStrings(
           DestinationString.Buffer,
           (unsigned __int64)DestinationString.Length >> 1,
           v5.Buffer,
           (unsigned __int64)v5.Length >> 1,
           1u) == 0;
}
