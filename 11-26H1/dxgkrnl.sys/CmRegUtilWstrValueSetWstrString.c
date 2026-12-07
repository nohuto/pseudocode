/*
 * XREFs of CmRegUtilWstrValueSetWstrString
 * Callers:
 *     PpRegStateReadCreateClassCreationSettings
 * Callees:
 *     CmRegUtilUcValueSetUcString
 *     WdmlibRtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmRegUtilWstrValueSetWstrString(__int64 a1, __int64 a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  const WCHAR *v4; // r11
  void *v5; // r10
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0LL;
  DestinationString = 0LL;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a3);
  if ( result >= 0 )
  {
    result = WdmlibRtlInitUnicodeStringEx(&ValueName, v4);
    if ( result >= 0 )
    {
      return CmRegUtilUcValueSetUcString(v5, &ValueName, &DestinationString.Length);
    }
  }
  return result;
}
