/*
 * XREFs of EmonEnableMonitoring
 * Callers:
 *     <none>
 * Callees:
 *     EmonAllocateCounter
 *     EmonConfigureCounter
 *     HalpAcquireHighLevelLock
 *     HalpGetProfileDescriptor
 *     HalpReleaseHighLevelLock
 *     KeCheckProcessorAffinityEx
 */

__int64 __fastcall EmonEnableMonitoring(int a1, int a2, _DWORD *a3, int *a4, int *a5, int *a6)
{
  unsigned __int8 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  int ProfileDescriptor; // edi
  __int64 v14; // rbx
  int v15; // ecx
  int v16; // r10d
  int v17; // r8d
  int v18; // ecx
  int v20; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  __int64 v22[11]; // [rsp+40h] [rbp-58h] BYREF

  v21 = 0LL;
  v22[0] = 0LL;
  v20 = 0;
  v10 = HalpAcquireHighLevelLock(&HalpProfileSourceDescriptorListLock);
  ProfileDescriptor = HalpGetProfileDescriptor(a2, v11, &v21);
  if ( ProfileDescriptor >= 0 )
  {
    v14 = v21;
    v15 = *(_DWORD *)(v21 + 312);
    if ( v15 != 37 && (int)HalpGetProfileDescriptor(v15, v12, v22) >= 0 )
    {
      v14 = v22[0];
    }
    if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)(v14 + 32), KeGetPcr()->Prcb.Number) )
    {
      ProfileDescriptor = EmonAllocateCounter(a1, v14, a2, &v20, a6);
      if ( ProfileDescriptor >= 0 )
      {
        v16 = v20;
        v17 = v20;
        if ( *a6 == 1 )
        {
          v17 = v20 | 0x40000000;
        }
        v18 = v20;
        *a5 = v17;
        *a4 = v16;
        *a3 = 1;
        EmonConfigureCounter(v18, *a6, 1, *(unsigned int *)(v14 + 24), *(_DWORD *)(v14 + 304), a1 == 0);
      }
    }
    else
    {
      ProfileDescriptor = -1073741637;
    }
  }
  HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v10);
  return (unsigned int)ProfileDescriptor;
}
