/*
 * XREFs of SelectFont
 * Callers:
 *     <none>
 * Callees:
 *     GreSelectFont
 */

__int64 __fastcall SelectFont(__int64 a1)
{
  return GreSelectFont(*(Gre::Base **)a1, *(_QWORD *)(a1 + 8));
}
