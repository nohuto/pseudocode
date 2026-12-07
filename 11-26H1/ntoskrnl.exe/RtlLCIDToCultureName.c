/*
 * XREFs of RtlLCIDToCultureName
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     _RtlpMuiRegValidateInstalled
 *     PnpSetDeviceInterfacePropertyData
 *     PnpSetDevicePropertyData
 *     RtlpGetNameFromLangInfoNode
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 * Callees:
 *     DbgPrint
 *     DownLevelLangIDToLanguageName
 *     RtlInitUnicodeString
 */

BOOLEAN RtlLCIDToCultureName(LCID Lcid, PUNICODE_STRING String)
{
  __int16 v3; // di
  BOOLEAN v4; // bl

  v3 = Lcid;
  if ( !Lcid || !String || Lcid == 4096 )
  {
    return 0;
  }
  v4 = 0;
  DbgPrint("!!! RTLMUI: Reusing LocaleBuffer !!!");
  if ( (int)DownLevelLangIDToLanguageName(v3, word_140E62610, 64, 2) > 0 )
  {
    RtlInitUnicodeString(String, word_140E62610);
    return 1;
  }
  return v4;
}
