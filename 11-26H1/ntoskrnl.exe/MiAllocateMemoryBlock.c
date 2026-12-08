/*
 * XREFs of MiAllocateMemoryBlock
 * Callers:
 *     MiAllocateInitialMemoryBlocks
 *     MiExtendMemoryBlocks
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

_DWORD *__fastcall MiAllocateMemoryBlock(unsigned int *a1, unsigned int a2, int a3)
{
  unsigned __int64 v5; // rbx
  int CurrentProcessorColor; // eax
  _DWORD *result; // rax

  if ( a2 <= *a1 )
  {
    return 0LL;
  }
  v5 = a3 != 0 ? 24LL : 16LL;
  if ( a2 > *a1 + (-33LL - v5 * *a1) / v5 )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  result = ExAllocatePoolMm(64LL, v5 * a2 + 32, 1649240397LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    result[4] = a2;
    if ( a3 )
    {
      *(_QWORD *)result = 1LL;
    }
  }
  return result;
}
