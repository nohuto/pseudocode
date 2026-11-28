/*
 * XREFs of ?_IsValidCplKey@@YAHPEBG@Z @ 0x1803DE06C
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180085B78 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _IsValidCplKey(const unsigned __int16 *a1)
{
  return StrCmpICW(a1, L"NumApps") && (a1[1] || *a1 != 72 && (unsigned __int16)(*a1 - 87) > 2u);
}
