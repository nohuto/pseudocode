/*
 * XREFs of ZwResetWriteWatch
 * Callers:
 *     DifZwResetWriteWatchWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwResetWriteWatch(HANDLE ProcessHandle, PVOID BaseAddress, SIZE_T RegionSize)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
