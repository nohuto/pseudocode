/*
 * XREFs of ZwDirectGraphicsCall
 * Callers:
 *     DifZwDirectGraphicsCallWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDirectGraphicsCall(
        ULONG InputBufferLength,
        PVOID InputBuffer,
        ULONG OutputBufferLength,
        PVOID OutputBuffer,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
