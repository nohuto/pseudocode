/*
 * XREFs of HalpDmaCvmMakeMasterAdapterMapRegistersShared
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     CvmDebugLog
 *     HalpDmaCvmSetPageShareability
 */

void __fastcall HalpDmaCvmMakeMasterAdapterMapRegistersShared(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r9d
  __int64 v6; // rax
  __int64 *v7; // r10
  int v8; // eax

  CvmDebugLog((__int64)"Marking %s registers as shared. MapRegisterBase=%p SizeInBytes=%p\n", a1, a2);
  HalpDmaCvmSetPageShareability(v6, (v5 >> 12) + ((v5 & 0xFFF) != 0), 1, v7);
  if ( v8 < 0 )
  {
    CvmDebugLog((__int64)"Failed to mark %s registers as shared. Status=%08x\n", a1, (unsigned int)v8);
  }
}
