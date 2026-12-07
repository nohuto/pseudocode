/*
 * XREFs of ?MemoryReadSimd@CUmaMemoryAccessors@@SA?AU_M128A@@PEBU_AMD64_UNWIND_PARAMS@@_K@Z
 * Callers:
 *     ??$RtlpUnwindPrologue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindSingleWodV3@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 *     ??$RtlpUnwindWodV3PushContext@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 * Callees:
 *     RtlCopyFromUser
 */

struct _M128A *__fastcall CUmaMemoryAccessors::MemoryReadSimd(
        struct _M128A *__return_ptr retstr,
        const struct _AMD64_UNWIND_PARAMS *a2,
        volatile void *a3)
{
  *retstr = 0LL;
  RtlCopyFromUser(retstr, a3, 0x10uLL);
  return retstr;
}
