/*
 * XREFs of _MuiRegAllocArray
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadInstallLanguageFallback
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 * Callees:
 *     ExAllocatePool2
 *     RtlULongLongToULong
 */

PVOID __fastcall MuiRegAllocArray(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  ULONG pulResult; // [rsp+30h] [rbp+8h] BYREF

  pulResult = 0;
  if ( RtlULongLongToULong(2LL * a2, &pulResult) >= 0 && pulResult )
  {
    return ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'rtlm');
  }
  return (PVOID)v2;
}
