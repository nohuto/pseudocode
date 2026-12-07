/*
 * XREFs of RtlKUserClearAllBits
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetUserMemory
 */

volatile void *__fastcall RtlKUserClearAllBits(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdx
  volatile void *v2; // rcx
  SIZE_T v3; // r8

  v1 = *a1;
  v2 = (volatile void *)a1[1];
  v3 = 8 * (v1 >> 6) + 8;
  if ( (v1 & 0x3F) == 0 )
  {
    v3 = 8 * (v1 >> 6);
  }
  return RtlSetUserMemory(v2, 0, v3);
}
