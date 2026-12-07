/*
 * XREFs of RtlIsMachineFrameUnwind
 * Callers:
 *     KiTpBuildExcludedKernelTracepointBitmap
 * Callees:
 *     RtlpConvertFunctionEntry
 *     RtlpIsMachineFrameUnwindInfo
 */

__int64 __fastcall RtlIsMachineFrameUnwind(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rax

  v3 = RtlpConvertFunctionEntry(a1, a2);
  return (unsigned __int8)RtlpIsMachineFrameUnwindInfo(a2 + *(unsigned int *)(v3 + 8));
}
