/*
 * XREFs of ZwSetInformationToken
 * Callers:
 *     DifZwSetInformationTokenWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
