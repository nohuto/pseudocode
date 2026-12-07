/*
 * XREFs of HalpMcStagingHypervisor
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpHvLpReadMultipleMsr
 *     HalpMcStagePayload
 *     HvlQueryActiveHypervisorProcessorCount
 *     HvlQueryProcessorTopologyCount
 *     HvlQueryProcessorTopologyEx
 *     memset_0
 */

__int64 HalpMcStagingHypervisor()
{
  size_t v0; // rdi
  _BYTE *Pool2; // rax
  _BYTE *v2; // rbx
  int ProcessorTopology; // esi
  unsigned int i; // edi
  __int64 v6; // r14
  LARGE_INTEGER v7[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+70h] [rbp+30h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v10; // [rsp+80h] [rbp+40h] BYREF
  int v11; // [rsp+88h] [rbp+48h] BYREF

  v10 = 0;
  v8 = 0;
  LODWORD(NumberOfBytes) = 0;
  v7[0].QuadPart = 0LL;
  v11 = 1957;
  if ( (int)HvlQueryActiveHypervisorProcessorCount(&v8) < 0
    || (int)HvlQueryProcessorTopologyCount(&NumberOfBytes, 0LL) < 0 )
  {
    return 3221225473LL;
  }
  v0 = (unsigned int)NumberOfBytes;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'claH');
  v2 = Pool2;
  if ( !Pool2 )
  {
    return 3221225632LL;
  }
  memset_0(Pool2, 0, v0);
  ProcessorTopology = 0;
  for ( i = 0; i < v8; ++i )
  {
    ProcessorTopology = HvlQueryProcessorTopologyEx(i, 0LL, (__int64)&v10, 0LL, 0LL);
    if ( ProcessorTopology < 0 )
    {
      break;
    }
    v6 = v10;
    if ( !v2[v10] )
    {
      ProcessorTopology = HalpHvLpReadMultipleMsr(i, 1u, (__int64)&v11, v7);
      if ( ProcessorTopology < 0 )
      {
        break;
      }
      HalpMcStagePayload(v7[0]);
      v2[v6] = 1;
    }
  }
  ExFreePoolWithTag(v2, 'claH');
  return (unsigned int)ProcessorTopology;
}
