/*
 * XREFs of ?IsValidChar@@YAHGPEBG0@Z @ 0x18051A460
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x180519F88 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidChar(WCHAR a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  return (!a2 || StrChrW(a2, a1)) && (!a3 || !StrChrW(a3, a1));
}
