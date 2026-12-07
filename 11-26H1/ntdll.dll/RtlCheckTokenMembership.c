/*
 * XREFs of RtlCheckTokenMembership
 * Callers:
 *     <none>
 * Callees:
 *     RtlCheckTokenMembershipEx
 */

NTSTATUS RtlCheckTokenMembership(HANDLE TokenHandle, PSID SidToCheck, PBOOLEAN IsMember)
{
  return RtlCheckTokenMembershipEx(TokenHandle, SidToCheck, 0, IsMember);
}
