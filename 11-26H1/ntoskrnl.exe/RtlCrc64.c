/*
 * XREFs of RtlCrc64
 * Callers:
 *     <none>
 * Callees:
 *     RtlpComputeCrcInternal
 */

ULONGLONG RtlCrc64(const void *Buffer, size_t Size, ULONGLONG InitialCrc)
{
  return RtlpComputeCrcInternal((unsigned __int64)Buffer, Size, InitialCrc, (__int64)&Crc64Ctrl);
}
