/*
 * XREFs of ValidateVadAddressRange
 * Callers:
 *     ?AllocateVad@CVirtualAddressAllocator@@QEAAPEAUVIDMM_VAD@@_K0I@Z
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?FreeVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToReservedList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     ReportVadValidationError
 */

unsigned __int64 __fastcall ValidateVadAddressRange(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax

  if ( *(_QWORD *)(a2 + 32) <= *(_QWORD *)(a2 + 24) )
  {
    ReportVadValidationError(a1, a2, 441759449LL);
  }
  if ( *(_QWORD *)(a2 + 24) < *(_QWORD *)(a1 + 24) )
  {
    ReportVadValidationError(a1, a2, 2140854717LL);
  }
  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a2 + 32) > result )
  {
    return ReportVadValidationError(a1, a2, 1034618386LL);
  }
  return result;
}
