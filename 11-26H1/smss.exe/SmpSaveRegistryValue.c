/*
 * XREFs of SmpSaveRegistryValue
 * Callers:
 *     SmpConfigureDosDevices
 *     SmpConfigureExcludeKnownDlls
 *     SmpConfigureExecute
 *     SmpConfigureExistingPageFiles
 *     SmpConfigureFileRenames
 *     SmpConfigureKnownDlls
 *     SmpConfigureOneTimeExecute
 *     SmpConfigureSubSystems
 * Callees:
 *     SmpSaveRegistryValue_U
 */

__int64 __fastcall SmpSaveRegistryValue(
        _UNICODE_STRING **a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4,
        _UNICODE_STRING **a5)
{
  _UNICODE_STRING *p_DestinationString; // r8
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING v11; // [rsp+40h] [rbp-18h] BYREF

  v11 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&v11, a2);
  if ( a3 )
  {
    RtlInitUnicodeString(&DestinationString, a3);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  return SmpSaveRegistryValue_U(a1, &v11, p_DestinationString, a4, a5);
}
