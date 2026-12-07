/*
 * XREFs of MiComputeDriverProtection
 * Callers:
 *     MiGetBootImagePageProtection
 *     MiProtectLargeKernelHalRange
 *     MiProtectSystemImage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiComputeDriverProtection(int a1)
{
  __int64 result; // rax

  result = (a1 & 0x20000000) != 0 ? 2 : 0;
  if ( (a1 & 0x40000000) != 0 )
  {
    result = (a1 & 0x20000000) != 0 ? 3 : 1;
  }
  if ( a1 < 0 )
  {
    return result & 2 | 4;
  }
  if ( !(_DWORD)result )
  {
    return 24LL;
  }
  return result;
}
