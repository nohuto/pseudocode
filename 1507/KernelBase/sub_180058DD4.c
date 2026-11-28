/*
 * XREFs of sub_180058DD4 @ 0x180058DD4
 * Callers:
 *     PathCommonPrefixW @ 0x180058CA0 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_180058DD4(_WORD *a1)
{
  while ( *a1 && *a1 != 92 )
    ++a1;
  return a1;
}
