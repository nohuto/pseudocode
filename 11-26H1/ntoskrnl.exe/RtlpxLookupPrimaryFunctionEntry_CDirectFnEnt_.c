/*
 * XREFs of ??$RtlpxLookupPrimaryFunctionEntry@VCDirectFnEnt@@@@YAXAEAVCDirectFnEnt@@@Z
 * Callers:
 *     ??$RtlpxSameFunction@VCDirectFnEnt@@@@YA?AVCDirectFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     RtlLookupExceptionHandler
 *     RtlLookupPrimaryFunctionEntry
 *     RtlpLookupPrimaryFunctionEntry
 * Callees:
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     RtlRaiseStatus
 */

char __fastcall RtlpxLookupPrimaryFunctionEntry<CDirectFnEnt>(CDirectFnEnt *this)
{
  CDirectFnEnt *v1; // rdi
  int v2; // ebx
  char result; // al

  v1 = this;
  v2 = 0;
  while ( 1 )
  {
    result = CDirectFnEnt::ChainUp(this);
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
