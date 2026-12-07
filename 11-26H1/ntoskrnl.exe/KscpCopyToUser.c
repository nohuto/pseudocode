/*
 * XREFs of KscpCopyToUser
 * Callers:
 *     KasanUmaCopyToUser
 * Callees:
 *     KscpMemcpy
 */

_OWORD *__fastcall KscpCopyToUser(unsigned __int64 a1, char *a2, unsigned __int64 a3)
{
  if ( a1 > 0x7FFFFFFF0000LL )
  {
    a1 = 0x7FFFFFFF0000LL;
  }
  return KscpMemcpy((_OWORD *)a1, a2, a3);
}
