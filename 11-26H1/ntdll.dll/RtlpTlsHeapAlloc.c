/*
 * XREFs of RtlpTlsHeapAlloc
 * Callers:
 *     RtlTlsAlloc
 *     RtlTlsSetValue
 * Callees:
 *     RtlpAllocateHeapMetadata
 */

PVOID RtlpTlsHeapAlloc()
{
  return RtlpAllocateHeapMetadata((_DWORD *)NtCurrentPeb()->ProcessHeap, 0x2000uLL);
}
