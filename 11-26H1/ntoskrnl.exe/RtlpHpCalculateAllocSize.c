/*
 * XREFs of RtlpHpCalculateAllocSize
 * Callers:
 *     RtlpHpAllocateHeapSlow
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHpCalculateAllocSize(unsigned __int64 a1, int a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx

  v2 = a1 + 16;
  if ( (a2 & 0x2000) == 0 )
  {
    v2 = a1;
  }
  if ( (a2 & 0x20000F08) != 0 )
  {
    v2 = ((v2 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  }
  v3 = 1LL;
  if ( v2 )
  {
    return v2;
  }
  return v3;
}
