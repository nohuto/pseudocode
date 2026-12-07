/*
 * XREFs of ZwTraceControl
 * Callers:
 *     DifZwTraceControlWrapper
 *     EtwWriteStartScenario
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTraceControl(
        ETWTRACECONTROLCODE FunctionCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
