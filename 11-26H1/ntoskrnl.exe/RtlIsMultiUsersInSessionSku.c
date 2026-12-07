/*
 * XREFs of RtlIsMultiUsersInSessionSku
 * Callers:
 *     GetGlobalizationUserModelType
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsMultiUsersInSessionSku(void)
{
  return (SharedUserData.SharedDataFlags & 0x200) != 0;
}
