/*
 * XREFs of HalpMap
 * Callers:
 *     HalMapIoSpace
 *     HalpAcpiAllocateMemory
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetRsdt
 *     HalpAcpiTableCacheInit
 *     HalpAllocateEarlyPages
 *     HalpAllocPhysicalMemoryEx
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkAllocatePageTablePage
 *     HalpBlkInitializePageTables
 *     HalpInterruptParseMadt
 *     HalpMapEarlyPages
 *     HalpMapPhysicalMemory64
 *     HalpMapPhysicalMemoryWriteThrough64
 *     HalpMmAllocateMemoryInternal
 *     HalpPciMapMmConfigPhysicalAddress
 *     HalpPowerWriteResetCommand
 *     HalpSetupAcpiPhase0
 *     HalpUsbLegacyStopOhciInterrupt
 * Callees:
 *     HalpFlushTLB
 *     HalpIsHeap64KRegionExecutable
 *     HalpMmGetPteAddressSafe
 */

unsigned __int64 __fastcall HalpMap(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  __int64 v6; // r10
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned int v12; // esi
  unsigned __int64 v13; // rbp
  _BYTE *PteAddressSafe; // rax
  unsigned __int64 v15; // rbp
  unsigned int i; // r14d
  unsigned __int64 v17; // r12
  _BYTE *v18; // rax
  unsigned __int64 v19; // r9
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  bool v23; // zf
  char v24; // r10
  __int64 v25; // rcx
  unsigned int v26; // [rsp+20h] [rbp-38h]
  unsigned int v27; // [rsp+28h] [rbp-30h]

  v6 = 1LL;
  if ( a3 > 1 )
  {
    return 0LL;
  }
  if ( a5 > 0x20 )
  {
    return 0LL;
  }
  v9 = 0x100000014LL;
  if ( !_bittest64(&v9, a5) )
  {
    return 0LL;
  }
  v10 = a6;
  if ( a6 )
  {
    if ( a6 >= HalpHeapEnd )
    {
      return 0LL;
    }
  }
  else
  {
    v10 = HalpHeapStart;
  }
  v12 = 0;
  v27 = a2 << 12;
  v26 = (a2 << 12) - 4096;
LABEL_9:
  while ( v12 < a2 )
  {
    v12 = 0;
    v13 = v10;
    while ( v12 < a2 )
    {
      if ( v13 == HalpHeapEnd )
      {
        return 0LL;
      }
      PteAddressSafe = (_BYTE *)HalpMmGetPteAddressSafe(v13);
      if ( !PteAddressSafe )
      {
        return 0LL;
      }
      v13 += 4096LL;
      v6 = 1LL;
      if ( (*PteAddressSafe & 1) != 0 )
      {
        v10 = v13;
        goto LABEL_9;
      }
      ++v12;
    }
    if ( a5 == 32 && (HalpIsHeap64KRegionExecutable(v10) || HalpIsHeap64KRegionExecutable(v10 + v26)) )
    {
      v10 += 4096LL;
      goto LABEL_29;
    }
    v15 = 0LL;
    for ( i = 0; i < a2; ++i )
    {
      v17 = v10 + (i << 12);
      v18 = (_BYTE *)HalpMmGetPteAddressSafe(v17);
      if ( !v18 )
      {
        return 0LL;
      }
      v6 = 1LL;
      if ( (*v18 & 1) == 0 )
      {
        v17 = v15;
      }
      v15 = v17;
    }
    if ( v15 )
    {
      v10 = v15 + 4096;
LABEL_29:
      v12 = 0;
    }
  }
  v19 = v10 | a1 & 0xFFF;
  if ( v10 == HalpHeapStart )
  {
    HalpHeapStart = v10 + v27;
  }
  if ( v12 )
  {
    v20 = 3LL;
    if ( a5 != 4 )
    {
      v20 = v6;
    }
    v21 = v20 | 0x8000000000000000uLL;
    if ( a5 == 32 )
    {
      v21 = v20;
    }
    v22 = v21 | 0x18;
    v23 = a3 == (_DWORD)v6;
    v24 = a4;
    if ( v23 )
    {
      v22 = v21;
    }
    do
    {
      v25 = a1;
      a1 += 4096LL;
      *(_QWORD *)(8 * ((v10 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL) = v22 | v25 & 0xFFFFFFFFFF000LL;
      if ( a4 )
      {
        __invlpg((void *)v10);
      }
      v10 += 4096LL;
      --v12;
    }
    while ( v12 );
  }
  else
  {
    v24 = a4;
  }
  if ( !v24 )
  {
    HalpFlushTLB();
  }
  return v19;
}
