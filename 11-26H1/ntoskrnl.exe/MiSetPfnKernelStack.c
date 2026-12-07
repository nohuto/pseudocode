/*
 * XREFs of MiSetPfnKernelStack
 * Callers:
 *     MiCreateKernelStackFromNodeCache
 *     MiInPageSingleKernelStack
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetPfnKernelStack(__int64 *a1, unsigned __int64 a2)
{
  __int64 result; // rax

  result = 0xFFFFF00000000001uLL;
  *a1 = (a2 >> 3) ^ (*a1 ^ (a2 >> 3)) & 0xFFFFF00000000001uLL;
  if ( a2 )
  {
    result = *a1;
    if ( (*a1 & 1) == 0 )
    {
      result = *a1 | 1;
      *a1 = result;
    }
  }
  return result;
}
