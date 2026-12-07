/*
 * XREFs of ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 * Callers:
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ?FindFnEnt@CDirectFnEnt@@QEAA_N_K@Z
 *     RtlLookupExceptionHandler
 *     RtlLookupPrimaryFunctionEntry
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpSameFunction
 *     RtlpVirtualUnwindForStackWalk
 *     RtlUnwindEx
 *     RtlVirtualUnwind
 *     RtlVirtualUnwind3
 * Callees:
 *     RtlRaiseStatus
 */

void __fastcall CDirectFnEnt::AttachFnEntData(
        CDirectFnEnt *this,
        const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a2,
        __int64 a3)
{
  _BYTE *v4; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      *((_QWORD *)this + 2) = a3;
      *(_QWORD *)this = a2;
      v4 = (_BYTE *)(a3 + a2->UnwindInfoAddress);
      *((_QWORD *)this + 1) = v4;
      if ( (*v4 & 7u) >= 3 && ((*v4 >> 3) & 0xF0) != 0 )
      {
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
    }
  }
}
