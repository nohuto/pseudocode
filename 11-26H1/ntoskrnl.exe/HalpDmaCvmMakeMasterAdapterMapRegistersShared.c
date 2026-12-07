/*
 * XREFs of HalpDmaCvmMakeMasterAdapterMapRegistersShared
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     CvmDebugLog
 *     HalpDmaCvmSetPageShareability
 */

void __fastcall HalpDmaCvmMakeMasterAdapterMapRegistersShared(__int64 a1, __int64 a2)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 *v5; // r10
  int v6; // eax

  CvmDebugLog((__int64)"Marking %s registers as shared. MapRegisterBase=%p SizeInBytes=%p\n", a1, a2);
  HalpDmaCvmSetPageShareability(v4, (v3 >> 12) + ((v3 & 0xFFF) != 0), 1, v5);
  if ( v6 < 0 )
  {
    CvmDebugLog((__int64)"Failed to mark %s registers as shared. Status=%08x\n", a1, (unsigned int)v6);
  }
}
