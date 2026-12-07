/*
 * XREFs of HalpMmReservePageTablePages
 * Callers:
 *     HalpMmInitSystem
 * Callees:
 *     HalpInterruptModel
 *     HalpMmGetPteAddressSafe
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpMmReservePageTablePages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi

  v4 = 0x400000LL;
  result = HalpInterruptModel(a1, a2, a3, a4);
  if ( (_DWORD)result == 3 )
  {
    result = (unsigned __int64)(unsigned int)HalQueryMaximumProcessorCount() << 18;
    v4 = result + 0x400000;
  }
  v6 = 0LL;
  v7 = v4 + (HalpMmEarlyPhysicalPagesAllocated << 12) + 0x1FFFFF;
  v8 = HalpOriginalHeapStart;
  v9 = v7 >> 21;
  if ( v9 )
  {
    do
    {
      if ( v8 > HalpOriginalHeapEnd )
      {
        break;
      }
      result = HalpMmGetPteAddressSafe(v8);
      ++v6;
      v8 += 0x200000LL;
    }
    while ( v6 < v9 );
  }
  return result;
}
