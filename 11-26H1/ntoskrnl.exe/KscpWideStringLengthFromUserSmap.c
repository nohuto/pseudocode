/*
 * XREFs of KscpWideStringLengthFromUserSmap
 * Callers:
 *     <none>
 * Callees:
 *     KscpWideStringLengthFromUser
 */

unsigned __int64 __fastcall KscpWideStringLengthFromUserSmap(unsigned __int64 a1)
{
  unsigned __int64 result; // rax

  __asm { stac }
  result = KscpWideStringLengthFromUser(a1);
  __asm { clac }
  return result;
}
