/*
 * XREFs of HalpDpPostReplaceInitialization
 * Callers:
 *     HalpDpOfflineProcessorForReplace
 * Callees:
 *     HalpGetCpuInfo
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptReinitializeThisProcessor
 *     HalpMcaResumeProcessorConfig
 *     HalpMcUpdateMicrocode
 *     HalpRestartProfiling
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpDpPostReplaceInitialization(int *a1, unsigned __int64 *a2)
{
  int v2; // edi
  int v5; // edx
  unsigned __int8 CurrentIrql; // cl
  __int64 v7; // rdx
  __int64 v8; // r8
  signed __int32 v9; // ecx
  char CpuInfo; // al
  __int64 v11; // rcx
  unsigned __int8 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v13 = 0;
  HalpInterruptReinitializeThisProcessor();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
  }
  __writemsr(0x10u, *a2);
  HalpMcaResumeProcessorConfig(1);
  if ( (HalpFeatureBits & 1) != 0 )
  {
    HalpInterruptEnablePerformanceEvents(0LL, v7, v8);
  }
  v9 = _InterlockedExchangeAdd(a1 + 15, 1u);
  while ( a1[15] < v2 )
  {
    _mm_pause();
  }
  while ( a1[16] < v9 )
  {
    _mm_pause();
  }
  HalpMcUpdateMicrocode();
  CpuInfo = HalpGetCpuInfo(0LL, 0LL, 0LL, &v13);
  LOBYTE(v11) = CpuInfo != 0 ? v13 : 0;
  if ( (_BYTE)v11 == 1 )
  {
    if ( KeGetCurrentPrcb()->CpuType == 15 )
    {
      v11 = 3221291039LL;
      __writemsr(0xC001001F, __readmsr(0xC001001F) & 0xFFFFFFFEFFEFFFFFuLL | 0x100000000LL);
    }
    if ( KeGetCurrentPrcb()->CpuType == 18 )
    {
      v11 = 3221295145LL;
      __writemsr(0xC0011029, __readmsr(0xC0011029) | 0x80000000);
    }
  }
  _InterlockedAdd(a1 + 16, 1u);
  while ( a1[16] < v2 )
  {
    _mm_pause();
  }
  HalpRestartProfiling(v11);
  return HalpInterruptEnableNmi();
}
