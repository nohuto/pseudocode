/*
 * XREFs of HalpMmReservePageTablePages
 * Callers:
 *     HalpMmInitSystem
 * Callees:
 *     HalpInterruptModel
 *     HalpMmGetPteAddressSafe
 *     HalQueryMaximumProcessorCount
 */

__int64 HalpMmReservePageTablePages()
{
  __int64 v0; // rbx
  __int64 result; // rax
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi

  v0 = 0x400000LL;
  result = HalpInterruptModel();
  if ( (_DWORD)result == 3 )
  {
    result = (unsigned __int64)(unsigned int)HalQueryMaximumProcessorCount() << 18;
    v0 = result + 0x400000;
  }
  v2 = 0LL;
  v3 = v0 + (HalpMmEarlyPhysicalPagesAllocated << 12) + 0x1FFFFF;
  v4 = HalpOriginalHeapStart;
  v5 = v3 >> 21;
  if ( v5 )
  {
    do
    {
      if ( v4 > HalpOriginalHeapEnd )
      {
        break;
      }
      result = HalpMmGetPteAddressSafe(v4);
      ++v2;
      v4 += 0x200000LL;
    }
    while ( v2 < v5 );
  }
  return result;
}
