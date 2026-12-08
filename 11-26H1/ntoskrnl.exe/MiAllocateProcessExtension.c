/*
 * XREFs of MiAllocateProcessExtension
 * Callers:
 *     MiInitializeBootProcess
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

PVOID MiAllocateProcessExtension()
{
  int CurrentProcessorColor; // eax

  CurrentProcessorColor = MmGetCurrentProcessorColor();
  return ExAllocatePoolMm(72LL, 1664LL, 844130637LL, CurrentProcessorColor | 0x80000000);
}
