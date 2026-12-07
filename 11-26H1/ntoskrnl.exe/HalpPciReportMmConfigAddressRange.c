/*
 * XREFs of HalpPciReportMmConfigAddressRange
 * Callers:
 *     HalpPciInitSystem
 * Callees:
 *     ArbDeleteMmConfigRange
 *     ArbInitializeMmConfigRange
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 HalpPciReportMmConfigAddressRange()
{
  int v0; // ebx
  unsigned int v1; // ebx
  ULONG *Pool2; // rax
  ULONG *v3; // rdi
  unsigned int v5; // ecx
  unsigned int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // ebx

  ArbDeleteMmConfigRange();
  v0 = 1;
  if ( (unsigned int)HalpPciMcfgTableCount > 1 )
  {
    v0 = HalpPciMcfgTableCount;
  }
  v1 = 32 * (v0 - 1) + 72;
  Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'PlaH');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = HalpPciMcfgTableCount;
  v6 = 0;
  *Pool2 = v1;
  Pool2[7] = 1;
  for ( Pool2[9] = v5;
        v6 < v5;
        *(_QWORD *)&Pool2[v8 + 16] = *(_QWORD *)(v9 + v7 + 44)
                                   + (((unsigned __int64)*(unsigned __int8 *)(v9 + v7 + 55) << 20) | 0xFFFFF) )
  {
    v7 = HalpPciMcfgTable;
    v8 = 8LL * v6;
    v9 = v6++;
    v9 *= 16LL;
    BYTE1(Pool2[v8 + 10]) = 3;
    *(_QWORD *)&Pool2[v8 + 14] = *(_QWORD *)(v9 + v7 + 44)
                               + ((unsigned __int64)*(unsigned __int8 *)(v9 + v7 + 54) << 20);
  }
  v10 = ArbInitializeMmConfigRange(Pool2);
  ExFreePoolWithTag(v3, 0);
  return v10;
}
