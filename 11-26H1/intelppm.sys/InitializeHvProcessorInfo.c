/*
 * XREFs of InitializeHvProcessorInfo
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     <none>
 */

__int64 InitializeHvProcessorInfo()
{
  int StartedProcessors; // edi
  _DWORD *Pool2; // rax
  _DWORD *v2; // rsi
  _DWORD *v3; // r14
  int v4; // eax
  unsigned int i; // r15d
  __int64 v6; // rbx
  int ProcessorTopology; // eax
  __int64 v8; // rcx
  unsigned int v10; // [rsp+50h] [rbp+30h] BYREF
  int v11; // [rsp+58h] [rbp+38h] BYREF
  int v12; // [rsp+60h] [rbp+40h] BYREF

  v12 = 0;
  v10 = 0;
  v11 = 0;
  StartedProcessors = HvlQueryStartedProcessors((__int64)&v10, 0LL);
  if ( StartedProcessors >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v10, (ULONG)1919119952);
    v2 = Pool2;
    if ( Pool2 )
    {
      StartedProcessors = HvlQueryStartedProcessors((__int64)&v10, (__int64)Pool2);
      if ( StartedProcessors >= 0 )
      {
        v3 = ExAllocatePool2(POOL_FLAG_PAGED, 12LL * v10, (ULONG)1919119952);
        if ( v3 )
        {
          v4 = v10;
          for ( i = 0; i < v10; v4 = v10 )
          {
            v6 = i;
            ProcessorTopology = HvlQueryProcessorTopology((unsigned int)v2[i], 0LL, (__int64)&v12, (__int64)&v11);
            v8 = 3LL * i++;
            StartedProcessors = ProcessorTopology;
            v3[v8] = v2[v6];
            v3[v8 + 1] = v11;
            v3[v8 + 2] = v12;
          }
          dword_1400198B8 = v4;
          qword_1400198B0 = (__int64)v3;
        }
        else
        {
          StartedProcessors = -1073741801;
        }
      }
      ExFreePoolWithTag(v2, (ULONG)0);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)StartedProcessors;
}
