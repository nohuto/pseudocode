/*
 * XREFs of wcsncmp_0 @ 0x1805CBA68
 * Callers:
 *     ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z @ 0x180053778 (-GetShellitemNameType@PiiSafeShellitemParsingName@@CA-AW4ShellItemParsingNameType@@PEBG@Z.c)
 *     PathGetClusterSize @ 0x180055968 (PathGetClusterSize.c)
 *     ?IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x1803BB3F8 (-IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z @ 0x180451B90 (-_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805816EC (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsncmp_0(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return wcsncmp(String1, String2, MaxCount);
}
