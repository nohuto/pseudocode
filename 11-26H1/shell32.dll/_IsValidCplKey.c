/*
 * XREFs of ?_IsValidCplKey@@YAHPEBG@Z
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _IsValidCplKey(const unsigned __int16 *a1)
{
  return StrCmpICW(a1, L"NumApps") && (a1[1] || *a1 != 72 && (unsigned __int16)(*a1 - 87) > 2u);
}
