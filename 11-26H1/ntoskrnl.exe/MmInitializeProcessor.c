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

__int64 __fastcall MmInitializeProcessor(struct _KPRCB *a1)
{
  bool v1; // zf
  __int64 ProcessorNodeNumber; // rbx
  _DWORD *Prcb; // rax
  _QWORD *v5; // rbp
  __int64 result; // rax
  _QWORD v7[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1->Number == 0;
  v7[1] = 0LL;
  if ( !v1 )
  {
    a1->PteBitCache = -1LL;
  }
  ProcessorNodeNumber = (unsigned __int16)KeGetProcessorNodeNumber((__int64)a1);
  Prcb = MiAllocatePrcb(ProcessorNodeNumber);
  v5 = Prcb;
  if ( !Prcb )
  {
    return 0LL;
  }
  Prcb[80] = 0;
  a1->NodeColor = *(unsigned __int8 *)(56320 * ProcessorNodeNumber + qword_140E38090 + 14056);
  a1->PageColor = __rdtsc() >> 4;
  MiInitializePageColorBase(0LL, 3, ProcessorNodeNumber + 1, (__int64)v7);
  v7[0] = &a1->PageColor;
  if ( !(unsigned int)MiCreateUltraThreadContext((__int64)(v5 + 1), (__int64)v7, 15, 8LL) )
  {
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  result = 1LL;
  v5[41] = *(_QWORD *)(384 * ProcessorNodeNumber + qword_140E2DA78 + 376);
  a1->MmInternal = v5;
  return result;
}
