/*
 * XREFs of ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 * Callers:
 *     ??$RtlpUnwindEpilogue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KKAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindEpilogueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBU_RESOLVED_EPILOG_V3@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@6@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindPrologueV3@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@AEAVCUmaFnEnt@@PEBEKPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@5@ZPEAPEAXPEA_KPEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxLookupPrimaryFunctionEntry@VCUmaFnEnt@@@@YAXAEAVCUmaFnEnt@@@Z
 *     ??$RtlpxTrivialFunction@VCUmaFnEnt@@@@YAKAEBVCUmaFnEnt@@@Z
 * Callees:
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 */

char __fastcall CUmaFnEnt::ChainUp(CUmaFnEnt *this)
{
  _BYTE *v2; // rcx

  if ( !*((_QWORD *)this + 1) )
  {
    return 0;
  }
  v2 = (_BYTE *)*((_QWORD *)this + 3);
  if ( (*v2 & 0x20) == 0 )
  {
    return 0;
  }
  CUmaFnEnt::CacheFnEntData(
    this,
    (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)(*((_QWORD *)this + 2) + 4LL + 2LL * ((unsigned __int8)v2[2] + (v2[2] & 1u))),
    *((_QWORD *)this + 4));
  return 1;
}
