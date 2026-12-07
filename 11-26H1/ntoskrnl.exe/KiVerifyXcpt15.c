/*
 * XREFs of KiVerifyXcpt15
 * Callers:
 *     KiVerifyScopesExecute
 * Callees:
 *     _local_unwind
 *     KdDisableDebugger
 *     KdEnableDebugger
 *     KeExpandKernelStackAndCallout
 *     KiSwInterruptPresent
 *     KiVerifyXcpt2
 *     MmMapIoSpaceEx
 *     MmStrongCodeGuaranteesEnforced
 *     RtlCaptureImageExceptionValues
 *     RtlImageNtHeader
 *     RtlSectionTableFromVirtualAddress
 */

void __fastcall KiVerifyXcpt15(__int64 a1)
{
  _QWORD v1[32]; // [rsp+0h] [rbp-148h] BYREF

  v1[24] = v1;
  KiVerifyXcpt2(a1);
  local_unwind(v1, &loc_140C92B14);
}
