/*
 * XREFs of CheckTokenMembership_0 @ 0x180157F5C
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180019D40 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
