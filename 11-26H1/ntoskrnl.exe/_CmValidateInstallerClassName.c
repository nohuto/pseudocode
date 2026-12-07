/*
 * XREFs of _CmValidateInstallerClassName
 * Callers:
 *     _CmClassSubkeyCallback
 *     _PnpDispatchInstallerClass
 *     _PnpDispatchInterfaceClass
 * Callees:
 *     PnpIsValidGuidString
 */

__int64 __fastcall CmValidateInstallerClassName(__int64 a1, const WCHAR *a2)
{
  return PnpIsValidGuidString(a2) == 0 ? 0xC0000033 : 0;
}
