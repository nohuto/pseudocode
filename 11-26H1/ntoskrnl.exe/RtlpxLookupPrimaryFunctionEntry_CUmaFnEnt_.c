/*
 * XREFs of ??$RtlpxLookupPrimaryFunctionEntry@VCUmaFnEnt@@@@YAXAEAVCUmaFnEnt@@@Z
 * Callers:
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlLookupExceptionHandler
 *     RtlpLookupPrimaryFunctionEntry
 * Callees:
 *     ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 *     RtlRaiseStatus
 */

char __fastcall RtlpxLookupPrimaryFunctionEntry<CUmaFnEnt>(CUmaFnEnt *this)
{
  CUmaFnEnt *v1; // rdi
  int v2; // ebx
  char result; // al

  v1 = this;
  v2 = 0;
  while ( 1 )
  {
    result = CUmaFnEnt::ChainUp(this);
    if ( !result )
    {
      break;
    }
    if ( (unsigned int)++v2 > 0x20 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    this = v1;
  }
  return result;
}
