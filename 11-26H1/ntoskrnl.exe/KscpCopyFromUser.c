/*
 * XREFs of KscpCopyFromUser
 * Callers:
 *     KasanUmaCopyFromUser
 * Callees:
 *     KscpMemcpy
 */

_OWORD *__fastcall KscpCopyFromUser(_OWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  if ( a2 > 0x7FFFFFFF0000LL )
  {
    a2 = 0x7FFFFFFF0000LL;
  }
  return KscpMemcpy(a1, (char *)a2, a3);
}
