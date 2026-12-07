/*
 * XREFs of HalpMcUpdateMicrocode
 * Callers:
 *     HalpDpPostReplaceInitialization
 *     HalpLoadMicrocodeSerialized
 *     HalpMcLoadMicrocodeWorker
 *     HalpPostSleepMP
 *     HalpProcInitSystem
 * Callees:
 *     PrExtApplyPatch
 */

__int64 HalpMcUpdateMicrocode()
{
  __int64 result; // rax
  ULONG_PTR v6; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx

  result = PrExtApplyPatch(McMicrocodePatchRecord, (unsigned int)McMicrocodePatchRecordSize, MicrocodeRecordType);
  if ( (_DWORD)result == -1073741762 )
  {
    _RAX = 1LL;
    __asm { cpuid }
    v6 = (unsigned int)_RAX;
    if ( KeGetCurrentPrcb()->CpuVendor == 1 )
    {
      v7 = __readmsr(0x8Bu);
      LODWORD(v8) = v7;
      goto LABEL_6;
    }
    if ( KeGetCurrentPrcb()->CpuVendor == 2 )
    {
      v8 = __readmsr(0x8Bu) >> 32;
LABEL_6:
      KeBugCheckEx(0x17Eu, v6, 0LL, (unsigned int)v8, KeGetCurrentPrcb()->Number);
    }
    return 3221226080LL;
  }
  return result;
}
