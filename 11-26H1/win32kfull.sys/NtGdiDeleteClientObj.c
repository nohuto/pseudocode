/*
 * XREFs of NtGdiDeleteClientObj
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteClientObj
 */

__int64 __fastcall NtGdiDeleteClientObj(Gre::Base *a1)
{
  return GreDeleteClientObj(a1);
}
