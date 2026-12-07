/*
 * XREFs of KeAreApcsDisabled
 * Callers:
 *     sub_1405699C0
 * Callees:
 *     <none>
 */

BOOLEAN KeAreApcsDisabled(void)
{
  return KeGetCurrentThread()->WaitBlock[3].SpareLong != 0;
}
