/*
 * XREFs of VmpConvertInvalidateFlagsToMapFlags
 * Callers:
 *     VmpInvalidateSingleGpaRange
 *     VmpProcessInvalidateList
 * Callees:
 *     <none>
 */

__int64 __fastcall VmpConvertInvalidateFlagsToMapFlags(int a1)
{
  int v1; // eax

  if ( (a1 & 2) != 0 )
  {
    v1 = 16875520;
  }
  else
  {
    v1 = ((a1 & 4) << 20) | 0x1010000;
  }
  return (a1 << 31) | (unsigned int)v1;
}
