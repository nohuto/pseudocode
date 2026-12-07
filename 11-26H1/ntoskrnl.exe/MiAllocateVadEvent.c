/*
 * XREFs of MiAllocateVadEvent
 * Callers:
 *     MiCreateVadEvent
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

_BYTE *__fastcall MiAllocateVadEvent(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // di
  int CurrentProcessorColor; // eax
  _BYTE *result; // rax

  v3 = a1;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(64LL, a2, 2004315469LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    result[11] = v3 >> 4;
  }
  return result;
}
