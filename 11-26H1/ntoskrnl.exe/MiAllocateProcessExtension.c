/*
 * XREFs of MiAllocateProcessExtension
 * Callers:
 *     MiInitializeBootProcess
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

PVOID __fastcall MiAllocateProcessExtension(__int64 a1)
{
  int CurrentProcessorColor; // eax

  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  return ExAllocatePoolMm(72LL, 1664LL, 844130637LL, CurrentProcessorColor | 0x80000000);
}
