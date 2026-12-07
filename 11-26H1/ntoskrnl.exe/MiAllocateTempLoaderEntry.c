/*
 * XREFs of MiAllocateTempLoaderEntry
 * Callers:
 *     MiObtainSectionForDriver
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

_DWORD *__fastcall MiAllocateTempLoaderEntry(__int64 a1)
{
  int CurrentProcessorColor; // eax
  _DWORD *result; // rax

  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = ExAllocatePoolMm(64LL, 304LL, 1682730317LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    result[26] = 0x1000000;
    *((_WORD *)result + 54) = 1;
    *((_QWORD *)result + 17) = -2LL;
    result[46] |= 0x100u;
  }
  return result;
}
