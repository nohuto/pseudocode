/*
 * XREFs of NtdllpReallocateStringRoutine
 * Callers:
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpBuildSystem32FileName
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDll
 *     LdrpLoadForwardedDll
 *     LdrpPreprocessDllName
 * Callees:
 *     RtlReAllocateHeap_0
 */

PVOID __fastcall NtdllpReallocateStringRoutine(SIZE_T Size, PVOID BaseAddress)
{
  return RtlReAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress, Size);
}
