/*
 * XREFs of LdrpApplyPatchImageCommon
 * Callers:
 *     LdrpApplyPatchImage
 * Callees:
 *     ZwManageHotPatch
 */

NTSTATUS __fastcall LdrpApplyPatchImageCommon(PVOID HotPatchInformation, __int64 a2)
{
  NTSTATUS result; // eax
  ULONG ReturnLength; // [rsp+38h] [rbp+10h] BYREF

  ReturnLength = 0;
  result = STATUS_UNSUCCESSFUL;
  if ( !a2 )
  {
    return ZwManageHotPatch(ManageHotPatchApplyImagePatch, HotPatchInformation, 0x20u, &ReturnLength);
  }
  return result;
}
