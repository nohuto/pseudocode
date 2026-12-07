/*
 * XREFs of KscpCopyFromUserSmap
 * Callers:
 *     <none>
 * Callees:
 *     KscpMemcpy
 */

_OWORD *__fastcall KscpCopyFromUserSmap(_OWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax

  if ( a2 > 0x7FFFFFFF0000LL )
  {
    a2 = 0x7FFFFFFF0000LL;
  }
  __asm { stac }
  result = KscpMemcpy(a1, (char *)a2, a3);
  __asm { clac }
  return result;
}
