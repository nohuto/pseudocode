/*
 * XREFs of MiAllocateVadEvent
 * Callers:
 *     MiCreateVadEvent
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

_BYTE *__fastcall MiAllocateVadEvent(unsigned __int8 a1, __int64 a2)
{
  int CurrentProcessorColor; // eax
  _BYTE *result; // rax

  CurrentProcessorColor = MmGetCurrentProcessorColor();
  result = ExAllocatePoolMm(64LL, a2, 2004315469LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    result[11] = a1 >> 4;
  }
  return result;
}
