/*
 * XREFs of HalpHvInitMcaStatusMsrCache
 * Callers:
 *     HalpMceInit
 * Callees:
 *     HalpGetCpuVendor
 *     HalpMmAllocCtxAlloc
 *     HalpQueryMaximumRegisteredProcessorCount
 */

void __fastcall HalpHvInitMcaStatusMsrCache(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v3; // rcx
  unsigned int v4; // r8d
  __int64 v5; // r9
  int v6; // edx
  __int64 MaximumRegisteredProcessorCount; // rcx
  __int64 v8; // rcx
  ULONG_PTR v9; // rbx

  if ( !HalpHvMcaStatusCacheInitialized )
  {
    if ( !HalpMcaNumberOfBanks )
    {
      a1 = 377LL;
      v1 = __readmsr(0x179u);
      HalpMcaNumberOfBanks = v1;
    }
    LOBYTE(a1) = HalpMcaNumberOfBanks;
    HalpHvMcaBankCount = (unsigned __int8)HalpMcaNumberOfBanks;
    if ( HalpMcaNumberOfBanks )
    {
      v2 = 4LL * (unsigned __int8)HalpMcaNumberOfBanks;
      HalpHvMcaStatusMsrIndices = HalpMmAllocCtxAlloc(a1, v2);
      if ( !HalpHvMcaStatusMsrIndices )
      {
        KeBugCheckEx(0xACu, v2, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x66FuLL);
      }
      if ( HalpHvMcaBankCount )
      {
        do
        {
          if ( HalpGetCpuVendor() == 1 && HalpMcaScalableRasSupported )
          {
            v6 = 16 * v3 - 1073733631;
          }
          else
          {
            v6 = 4 * v3 + 1025;
          }
          *(_DWORD *)(v5 + 4 * v3) = v6;
        }
        while ( (int)v3 + 1 < v4 );
      }
    }
    else
    {
      HalpHvMcaStatusMsrIndices = 0LL;
    }
    MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount();
    HalpHvMcaLpCount = MaximumRegisteredProcessorCount;
    v8 = (unsigned int)HalpHvMcaBankCount * MaximumRegisteredProcessorCount;
    v9 = 8 * v8;
    if ( 8 * v8 )
    {
      HalpHvMcaStatusCache = HalpMmAllocCtxAlloc(v8, 8 * v8);
      if ( !HalpHvMcaStatusCache )
      {
        KeBugCheckEx(0xACu, v9, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x689uLL);
      }
    }
    else
    {
      HalpHvMcaStatusCache = 0LL;
    }
    HalpHvMcaStatusCacheInitialized = 1;
  }
}
