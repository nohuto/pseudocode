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
  unsigned __int64 v3; // rdi
  unsigned int v5; // edx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  int CurrentProcessorColor; // eax
  _DWORD *result; // rax

  v3 = a2;
  v5 = *a1;
  if ( (unsigned int)v3 <= *a1 )
  {
    return 0LL;
  }
  v6 = a3 != 0 ? 24LL : 16LL;
  v7 = v6 * v5;
  if ( v3 > v5 + (-33LL - v7) / v6 )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v7);
  result = ExAllocatePoolMm(64LL, v6 * (unsigned int)v3 + 32, 1649240397LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    result[4] = v3;
    if ( a3 )
    {
      *(_QWORD *)result = 1LL;
    }
  }
  return result;
}
