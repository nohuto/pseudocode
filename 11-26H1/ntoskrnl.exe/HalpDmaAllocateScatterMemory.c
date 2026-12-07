/*
 * XREFs of HalpDmaAllocateScatterMemory
 * Callers:
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaGrowScatterMapBuffers
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaCvmMakeMdlDeviceShared
 *     MmAllocatePagesForMdl
 *     MmFreePagesFromMdl
 *     MmMapLockedPagesSpecifyCache
 */

PMDL __fastcall HalpDmaAllocateScatterMemory(PHYSICAL_ADDRESS *a1, unsigned int a2, _QWORD *a3)
{
  PHYSICAL_ADDRESS v3; // rdi
  SIZE_T v5; // r15
  PHYSICAL_ADDRESS v6; // rbx
  char i; // r14
  PMDL PagesForMdl; // rax
  PMDL v9; // rbp
  PVOID MappedSystemVa; // rax

  v3 = a1[18];
  v5 = (unsigned __int64)a2 << 12;
  if ( v3.LowPart == -1 )
  {
    v6.QuadPart = 0x1000000LL;
  }
  else
  {
    v6.QuadPart = 0LL;
  }
  for ( i = 0; ; i = 1 )
  {
    PagesForMdl = MmAllocatePagesForMdl(v6, v3, 0LL, v5);
    v9 = PagesForMdl;
    if ( PagesForMdl )
    {
      break;
    }
    if ( i || !v6.QuadPart )
    {
      return 0LL;
    }
    v6.QuadPart = 0LL;
  }
  if ( HalpDmaCvmConfiguration && (int)HalpDmaCvmMakeMdlDeviceShared((__int64)PagesForMdl) < 0 )
  {
    MmFreePagesFromMdl(v9);
    ExFreePoolWithTag(v9, 0);
    return 0LL;
  }
  if ( (v9->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = v9->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000020u);
  }
  *a3 = MappedSystemVa;
  return v9;
}
