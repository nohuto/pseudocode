/*
 * XREFs of KscpStringLengthFromUserSmap
 * Callers:
 *     <none>
 * Callees:
 *     KscpStringLengthFromUser
 */

_BYTE *__fastcall KscpStringLengthFromUserSmap(unsigned __int64 a1)
{
  _BYTE *result; // rax

  __asm { stac }
  result = KscpStringLengthFromUser(a1);
  __asm { clac }
  return result;
}
