/*
 * XREFs of KscpMemmoveUserToUserSmap
 * Callers:
 *     <none>
 * Callees:
 *     KscpMemmoveUserToUser
 */

__int64 __fastcall KscpMemmoveUserToUserSmap(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax

  __asm { stac }
  result = KscpMemmoveUserToUser(a1, a2, a3);
  __asm { clac }
  return result;
}
