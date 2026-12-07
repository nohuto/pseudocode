/*
 * XREFs of ExpSaBinaryArrayRemove
 * Callers:
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSaPageGroupDescriptorFree
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ExpSaBinaryArrayRemove(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  __int64 v4; // r10
  _QWORD *v5; // r8

  _BitScanReverse(&v3, a2);
  v4 = v3 - 2;
  v5 = *(_QWORD **)(a1 + 8 * v4);
  v5[(a2 ^ (1 << v3)) + 1] = 0LL;
  if ( (*v5)-- == 1LL )
  {
    *(_QWORD *)(a1 + 8 * v4) = 0LL;
    ExFreePoolWithTag(v5, 0);
  }
}
