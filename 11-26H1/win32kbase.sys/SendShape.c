/*
 * XREFs of SendShape
 * Callers:
 *     <none>
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendShape(_DWORD *a1)
{
  *a1 = 6;
  return SendMessageTo(0LL, a1, 32LL);
}
