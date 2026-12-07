/*
 * XREFs of CmpTransGetTransPtr
 * Callers:
 *     CmpTransIsTransActive
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CmpTransGetTransPtr(__int64 a1)
{
  return a1 & 0xFFFFFFFFFFFFFFFEuLL;
}
