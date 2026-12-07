/*
 * XREFs of iswgraph
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 */

int __cdecl iswgraph(wint_t C)
{
  return iswctype(C, 0x117u);
}
