/*
 * XREFs of RtlDestroyQueryDebugBuffer
 * Callers:
 *     RtlpQueryProcessDebugInformationFromWow64
 * Callees:
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlpChangeQueryDebugBufferTarget
 */

NTSTATUS RtlDestroyQueryDebugBuffer(PRTL_DEBUG_INFORMATION Buffer)
{
  RtlpChangeQueryDebugBufferTarget((__int64)Buffer, 0LL, 0, 0LL);
  NtClose(Buffer->SectionHandleClient);
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, Buffer);
  return 0;
}
