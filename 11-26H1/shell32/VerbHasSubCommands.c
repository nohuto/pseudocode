/*
 * XREFs of VerbHasSubCommands @ 0x1805B815C
 * Callers:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1801F6B24 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B8578 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvoke.c)
 */

bool __fastcall VerbHasSubCommands(HKEY hkey, LPCWSTR pszSubKey)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::GetImpl'::`2'::impl);
  return !SHGetValueW(hkey, pszSubKey, L"SubCommands", 0LL, 0LL, 0LL)
      || !SHGetValueW(hkey, pszSubKey, L"ExtendedSubCommandsKey", 0LL, 0LL, 0LL);
}
