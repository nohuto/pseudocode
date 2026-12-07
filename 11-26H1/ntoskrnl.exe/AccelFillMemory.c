/*
 * XREFs of AccelFillMemory
 * Callers:
 *     MiFillMemory
 *     MiFillPhysicalPages
 *     MiPerformTimedMemoryZeroing
 *     MiZeroAndConvertPage
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 *     MiZeroWithUltraSpace
 * Callees:
 *     AccelBuildDescriptorMemoryFill
 *     AccelpSubmitWork
 */

__int64 __fastcall AccelFillMemory(__int64 *a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 result; // rax

  result = AccelBuildDescriptorMemoryFill(a1, a2, a3, a4, a5);
  if ( (int)result >= 0 )
  {
    return AccelpSubmitWork((__int64)a1, a5);
  }
  return result;
}
