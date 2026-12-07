/*
 * XREFs of CmpTransSilentIgnore
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     <none>
 */

bool CmpTransSilentIgnore()
{
  return BYTE6(NlsMbOemCodePageTag) != 0;
}
