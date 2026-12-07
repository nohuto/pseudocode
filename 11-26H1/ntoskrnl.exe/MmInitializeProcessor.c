/*
 * XREFs of MmInitializeProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 *     MiInitNucleus
 * Callees:
 *     ExFreePoolWithTag
 *     KeGetProcessorNodeNumber
 *     MiAllocatePrcb
 *     MiCreateUltraThreadContext
 *     MiInitializePageColorBase
 */

__int64 __fastcall MmInitializeProcessor(__int64 a1)
{
  bool v1; // zf
  __int64 ProcessorNodeNumber; // rbx
  _DWORD *Prcb; // rax
  _QWORD *v5; // rbp
  __int64 result; // rax
  _QWORD v7[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_DWORD *)(a1 + 36) == 0;
  v7[1] = 0LL;
  if ( !v1 )
  {
    *(_QWORD *)(a1 + 36976) = -1LL;
  }
  ProcessorNodeNumber = (unsigned __int16)KeGetProcessorNodeNumber(a1);
  Prcb = MiAllocatePrcb(ProcessorNodeNumber);
  v5 = Prcb;
  if ( !Prcb )
  {
    return 0LL;
  }
  Prcb[80] = 0;
  *(_DWORD *)(a1 + 34772) = *(unsigned __int8 *)(56320 * ProcessorNodeNumber + qword_140E38090 + 14056);
  *(_DWORD *)(a1 + 34768) = __rdtsc() >> 4;
  MiInitializePageColorBase(0LL, 3, ProcessorNodeNumber + 1, (__int64)v7);
  v7[0] = a1 + 34768;
  if ( !(unsigned int)MiCreateUltraThreadContext((__int64)(v5 + 1), (__int64)v7, 15, 8LL) )
  {
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  result = 1LL;
  v5[41] = *(_QWORD *)(384 * ProcessorNodeNumber + qword_140E2DA78 + 376);
  *(_QWORD *)(a1 + 35000) = v5;
  return result;
}
