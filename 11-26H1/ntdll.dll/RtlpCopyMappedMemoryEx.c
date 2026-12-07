/*
 * XREFs of RtlpCopyMappedMemoryEx
 * Callers:
 *     RtlCopyMappedMemory
 * Callees:
 *     memmove
 *     RtlpCopyMappedMemoryEx_ExceptionFilter
 */

__int64 __fastcall RtlpCopyMappedMemoryEx(__int64 a1, void *a2, const void *a3, size_t a4)
{
  memmove(a2, a3, a4);
  return 0LL;
}
