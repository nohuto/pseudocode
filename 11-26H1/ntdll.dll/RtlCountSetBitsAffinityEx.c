/*
 * XREFs of RtlCountSetBitsAffinityEx
 * Callers:
 *     RtlIsMultipleProcessorAffinityEx
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlCountSetBitsAffinityEx(unsigned __int16 *a1)
{
  __int64 result; // rax
  unsigned __int16 i; // r8
  __int64 v3; // rdx

  result = 0LL;
  for ( i = 0; i < *a1; result = (unsigned int)__popcnt(*(_QWORD *)&a1[4 * v3 + 4]) + (unsigned int)result )
  {
    v3 = i++;
  }
  return result;
}
