/*
 * XREFs of ZwFilterToken
 * Callers:
 *     DifZwFilterTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFilterToken(
        HANDLE ExistingTokenHandle,
        ULONG Flags,
        PTOKEN_GROUPS SidsToDisable,
        PTOKEN_PRIVILEGES PrivilegesToDelete,
        PTOKEN_GROUPS RestrictedSids,
        PHANDLE NewTokenHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
