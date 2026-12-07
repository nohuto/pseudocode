/*
 * XREFs of MmGetMaximumNonPagedPoolInBytes
 * Callers:
 *     EtwpGetSystemMaximumBufferCount
 *     ExEnableHandleTracing
 * Callees:
 *     <none>
 */

__int64 MmGetMaximumNonPagedPoolInBytes()
{
  return qword_140E369D8 << 12;
}
