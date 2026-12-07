/*
 * XREFs of wcsncmp_0
 * Callers:
 *     ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z
 *     ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z
 *     PathGetClusterSize
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsncmp_0(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return wcsncmp(String1, String2, MaxCount);
}
