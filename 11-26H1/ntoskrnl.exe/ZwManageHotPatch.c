/*
 * XREFs of ZwManageHotPatch
 * Callers:
 *     DifZwManageHotPatchWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwManageHotPatch(
        HOT_PATCH_INFORMATION_CLASS HotPatchInformationClass,
        PVOID HotPatchInformation,
        ULONG HotPatchInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
