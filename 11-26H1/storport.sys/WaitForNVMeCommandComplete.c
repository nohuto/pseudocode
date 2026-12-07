/*
 * XREFs of WaitForNVMeCommandComplete
 * Callers:
 *     NvmeControllerProcessCommandSync
 * Callees:
 *     WaitForNVMeCommandCompleteWithCustomTimeout
 */

__int64 __fastcall WaitForNVMeCommandComplete(volatile signed __int32 *a1, __int64 a2, char a3)
{
  return WaitForNVMeCommandCompleteWithCustomTimeout(a1, a2, a3);
}
