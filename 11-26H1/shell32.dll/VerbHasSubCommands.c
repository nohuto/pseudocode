/*
 * XREFs of VerbHasSubCommands
 * Callers:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall VerbHasSubCommands(HKEY hkey, LPCWSTR pszSubKey)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::GetImpl'::`2'::impl);
  return !SHGetValueW(hkey, pszSubKey, L"SubCommands", 0LL, 0LL, 0LL)
      || !SHGetValueW(hkey, pszSubKey, L"ExtendedSubCommandsKey", 0LL, 0LL, 0LL);
}
