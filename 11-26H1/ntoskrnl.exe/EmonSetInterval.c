/*
 * XREFs of EmonSetInterval
 * Callers:
 *     <none>
 * Callees:
 *     EmonSetIntervalInternal
 *     HalpAcquireHighLevelLock
 *     HalpGetProfileDescriptor
 *     HalpReleaseHighLevelLock
 *     HalpTimerSetProfilingTarget
 */

__int64 __fastcall EmonSetInterval(int a1, unsigned int *a2)
{
  __int64 v4; // rdx
  int ProfileDescriptor; // ebx
  unsigned __int8 v6; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int Number; // ebx
  __int64 v14; // r8
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = 0LL;
  HalpAcquireHighLevelLock(&HalpProfileSourceDescriptorListLock);
  ProfileDescriptor = HalpGetProfileDescriptor(a1, v4, &v15);
  if ( ProfileDescriptor >= 0 )
  {
    v8 = v15;
    v9 = *(unsigned __int8 *)(v15 + 28);
    v10 = HIDWORD(EmonProfileIntervalLimits[v9]);
    if ( *a2 >= v10 )
    {
      v10 = *a2;
    }
    else
    {
      *a2 = v10;
    }
    v11 = EmonProfileIntervalLimits[v9];
    if ( v10 <= v11 )
    {
      v11 = v10;
    }
    else
    {
      *a2 = v11;
    }
    *(_DWORD *)(v8 + 24) = v11;
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v6);
    if ( !a1 )
    {
      HalpTimerSetProfilingTarget(*a2, *a2 * (unsigned __int64)KeGetCurrentPrcb()->MHz / 0xA);
    }
    Number = KeGetPcr()->Prcb.Number;
    EmonSetIntervalInternal(a1, *a2, v12, Number);
    EmonSetIntervalInternal(a1, *a2, v14, Number);
    return 0LL;
  }
  else
  {
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v6);
    return (unsigned int)ProfileDescriptor;
  }
}
