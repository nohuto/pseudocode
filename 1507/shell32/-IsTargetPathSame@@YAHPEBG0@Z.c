/*
 * XREFs of ?IsTargetPathSame@@YAHPEBG0@Z @ 0x18049B040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTargetPathSame(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return StrCmpIW(a1, a2) == 0;
}
