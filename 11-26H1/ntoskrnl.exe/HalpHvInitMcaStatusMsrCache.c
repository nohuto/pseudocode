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
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 MaximumRegisteredProcessorCount; // rcx
  __int64 v9; // rcx
  ULONG_PTR v10; // rbx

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
      v4 = (unsigned int)HalpHvMcaBankCount;
      v5 = 0LL;
      if ( HalpHvMcaBankCount )
      {
        do
        {
          if ( (unsigned __int8)HalpGetCpuVendor(v5, v3, v4) == 1 && HalpMcaScalableRasSupported )
          {
            v3 = (unsigned int)(16 * v6 - 1073733631);
          }
          else
          {
            v3 = (unsigned int)(4 * v6 + 1025);
          }
          *(_DWORD *)(v7 + 4 * v6) = v3;
          v5 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v5 < (unsigned int)v4 );
      }
    }
    else
    {
      HalpHvMcaStatusMsrIndices = 0LL;
    }
    MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount();
    HalpHvMcaLpCount = MaximumRegisteredProcessorCount;
    v9 = (unsigned int)HalpHvMcaBankCount * MaximumRegisteredProcessorCount;
    v10 = 8 * v9;
    if ( 8 * v9 )
    {
      HalpHvMcaStatusCache = HalpMmAllocCtxAlloc(v9, 8 * v9);
      if ( !HalpHvMcaStatusCache )
      {
        KeBugCheckEx(0xACu, v10, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x689uLL);
      }
    }
    else
    {
      HalpHvMcaStatusCache = 0LL;
    }
    HalpHvMcaStatusCacheInitialized = 1;
  }
}
