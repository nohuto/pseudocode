/*
 * XREFs of KscpCopyToUserSmap
 * Callers:
 *     <none>
 * Callees:
 *     KscpMemcpy
 */

_OWORD *__fastcall KscpCopyToUserSmap(unsigned __int64 a1, char *a2, unsigned __int64 a3)
{
  _OWORD *result; // rax

  if ( a1 > 0x7FFFFFFF0000LL )
  {
    a1 = 0x7FFFFFFF0000LL;
  }
  __asm { stac }
  result = KscpMemcpy((_OWORD *)a1, a2, a3);
  __asm { clac }
  return result;
}
