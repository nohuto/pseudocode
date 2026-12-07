/*
 * XREFs of HalpUpdateTiledCR3Mapping
 * Callers:
 *     HalpMmBuildTiledMemoryMap
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     HalpStoreFreeCr3
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpUpdateTiledCR3Mapping(unsigned __int64 BaseAddress, PHYSICAL_ADDRESS PhysicalAddress)
{
  char *v2; // rdi
  int i; // esi
  PVOID *v6; // r14
  char *v7; // rax
  __int64 v8; // rcx
  int v10; // edx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax

  v2 = (char *)HalpCR3Root;
  for ( i = 3; ; --i )
  {
    v6 = (PVOID *)&v2[8 * ((BaseAddress >> (i + 8 * (unsigned __int8)i + 12)) & 0x1FF)];
    if ( !i )
    {
      break;
    }
    v2 = (char *)*v6;
    if ( !*v6 )
    {
      v7 = (char *)HalpMmAllocCtxAlloc((unsigned int)(i + 8 * i + 12), 4096LL);
      v2 = v7;
      if ( !v7 )
      {
        return 3221225626LL;
      }
      memset_0(v7, 0, 0x1000uLL);
      if ( (int)HalpStoreFreeCr3((__int64)v2) < 0 )
      {
        HalpMmAllocCtxFree(v8, (__int64)v2);
        return 3221225626LL;
      }
      *v6 = v2;
    }
  }
  if ( !PhysicalAddress.QuadPart )
  {
    PhysicalAddress = MmGetPhysicalAddress((PVOID)BaseAddress);
  }
  v10 = 0;
  v11 = PhysicalAddress.QuadPart ^ ((unsigned __int64)*v6 ^ PhysicalAddress.QuadPart) & 0xFFF0000000000FFFuLL;
  do
  {
    v12 = (unsigned int)v10++;
    v13 = v11 | (v12 + 1);
    v11 = v13;
  }
  while ( v10 < 2 );
  *v6 = (PVOID)v13;
  return 0LL;
}
