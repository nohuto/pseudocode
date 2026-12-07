/*
 * XREFs of HalpInitializePmcCounterSetInfo
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     HalpMmAllocatePerProcessorMemory
 *     HalQueryMaximumProcessorCount
 *     memset_0
 */

void *HalpInitializePmcCounterSetInfo()
{
  __int64 MaximumProcessorCount; // rbx
  __int64 i; // r8
  __int64 v2; // rcx
  _QWORD *v3; // rdx
  void *PerProcessorMemory; // rax

  MaximumProcessorCount = (unsigned int)HalQueryMaximumProcessorCount();
  HalpCounterSetInfo = (__int64)HalpMmAllocatePerProcessorMemory(24);
  if ( !HalpCounterSetInfo )
  {
    KeBugCheckEx(
      0xACu,
      24 * MaximumProcessorCount,
      0x2200uLL,
      (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\profile.c",
      0xB19uLL);
  }
  for ( i = 0LL;
        (unsigned int)i < (unsigned int)MaximumProcessorCount;
        v3[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    v2 = 3 * i;
    i = (unsigned int)(i + 1);
    v3 = (_QWORD *)(HalpCounterSetInfo + 8 * v2);
    v3[1] = v3;
    *v3 = v3;
  }
  PerProcessorMemory = HalpMmAllocatePerProcessorMemory(16);
  HalpProfileTimeInfo = (__int64)PerProcessorMemory;
  if ( !PerProcessorMemory )
  {
    KeBugCheckEx(
      0xACu,
      16 * MaximumProcessorCount,
      0x2200uLL,
      (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\profile.c",
      0xB2DuLL);
  }
  return memset_0(PerProcessorMemory, 0, 16 * MaximumProcessorCount);
}
