/*
 * XREFs of HalpPowerInitNvsRegionData
 * Callers:
 *     HalpPowerInitDiscard
 * Callees:
 *     HalpMmAllocateMemoryInternal
 */

void HalpPowerInitNvsRegionData()
{
  __int64 v0; // rbx
  unsigned __int64 v1; // rcx
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // r10
  __int64 i; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx

  v0 = HalpAcpiMultiNode;
  if ( HalpAcpiMultiNode )
  {
    v1 = *(_QWORD *)(HalpAcpiMultiNode + 8);
    if ( v1 )
    {
      v2 = 0;
      v3 = 0;
      v4 = 0LL;
      do
      {
        if ( *(_DWORD *)(HalpAcpiMultiNode + 24 * v4 + 32) == 4 )
        {
          v2 += *(_DWORD *)(HalpAcpiMultiNode + 24 * v4 + 24);
          ++v3;
        }
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < v1 );
      if ( v2 )
      {
        HalpNvsPreservedDataSize = v2;
        v5 = 24 * v3;
        HalpNvsRegionCount = v3;
        HalpNvsRegionData = HalpMmAllocateMemoryInternal(24 * v3, 1u);
        if ( !HalpNvsRegionData )
        {
          KeBugCheckEx(0xACu, v5, 1uLL, (ULONG_PTR)"minkernel\\hals\\lib\\power\\pmsleep.c", 0x7C2uLL);
        }
        v6 = 0LL;
        for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)(v0 + 8); i = (unsigned int)(i + 1) )
        {
          if ( *(_DWORD *)(v0 + 24 * i + 32) == 4 )
          {
            v8 = 3 * v6;
            v9 = HalpNvsRegionData;
            v6 = (unsigned int)(v6 + 1);
            *(_QWORD *)(HalpNvsRegionData + 8 * v8) = *(_QWORD *)(v0 + 24 * i + 16);
            *(_DWORD *)(v9 + 8 * v8 + 8) = *(_DWORD *)(v0 + 24 * i + 24);
            *(_QWORD *)(v9 + 8 * v8 + 16) = 0LL;
          }
        }
      }
    }
  }
}
