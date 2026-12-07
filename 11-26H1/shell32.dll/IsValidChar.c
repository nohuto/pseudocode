/*
 * XREFs of ?IsValidChar@@YAHGPEBG0@Z
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidChar(WCHAR a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  return (!a2 || StrChrW(a2, a1)) && (!a3 || !StrChrW(a3, a1));
}
