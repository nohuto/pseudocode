/*
 * XREFs of ZwDuplicateToken
 * Callers:
 *     DifZwDuplicateTokenWrapper
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlImpersonateSelfEx
 *     RtlpIsAppContainer
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDuplicateToken(
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN EffectiveOnly,
        TOKEN_TYPE TokenType,
        PHANDLE NewTokenHandle)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
