/*
 * XREFs of ZwPrivilegeCheck
 * Callers:
 *     DifZwPrivilegeCheckWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPrivilegeCheck(HANDLE ClientToken, PPRIVILEGE_SET RequiredPrivileges, PBOOLEAN Result)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
