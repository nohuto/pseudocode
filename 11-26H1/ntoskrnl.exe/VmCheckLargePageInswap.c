/*
 * XREFs of VmCheckLargePageInswap
 * Callers:
 *     MmInSwapWorkingSet
 *     MmOutSwapWorkingSet
 * Callees:
 *     <none>
 */

__int64 __fastcall VmCheckLargePageInswap(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1648);
  if ( result )
  {
    return (*(_BYTE *)(result + 152) & 1) != 0;
  }
  return result;
}
