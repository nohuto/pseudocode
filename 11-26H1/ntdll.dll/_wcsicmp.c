/*
 * XREFs of _wcsicmp
 * Callers:
 *     AVrfpDllLoadNotificationInternal
 *     AVrfpDllUnloadNotificationInternal
 *     AVrfpFindClosestThunkDuplicate
 *     AVrfpParseVerifierDllsString
 *     AVrfpVerifierStopInitialize
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpLangFallbackListAppendNode
 *     LdrpResSearchResourceMappedFile
 *     LdrpSearchResourceSection_U
 *     LdrpVerifyAlternateResourceModuleEx
 *     LdrRemoveLoadAsDataTable
 *     LdrRscIsTypeExist
 *     PsspWalkHandleTable
 *     RtlAddAtomToAtomTableEx
 *     RtlCultureNameToLCID
 *     RtlGetFileMUIPath
 *     RtlGetNeutralFallback
 *     RtlLookupAtomInAtomTable
 *     RtlpAddNeutralsToMergedList
 *     RtlpCleanupRegistryKeys
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpFreeAllAtom
 *     RtlpIsALicensedRegularLanguage
 *     RtlpLangNameInMultiSzString
 *     RtlpLangNameInMultiSzString_Size
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetOrAddString
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegTryToAppendLangId
 * Callees:
 *     <none>
 */

int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  wchar_t v3; // r8
  wchar_t v4; // cx

  do
  {
    v3 = *String1 + 32;
    if ( (unsigned __int16)(*String1 - 65) > 0x19u )
    {
      v3 = *String1;
    }
    v4 = *String2 + 32;
    if ( (unsigned __int16)(*String2 - 65) > 0x19u )
    {
      v4 = *String2;
    }
    if ( !v3 )
    {
      break;
    }
    ++String1;
    ++String2;
  }
  while ( v3 == v4 );
  return v3 - v4;
}
