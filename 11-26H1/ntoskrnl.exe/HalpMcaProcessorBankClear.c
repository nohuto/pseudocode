/*
 * XREFs of HalpMcaProcessorBankClear
 * Callers:
 *     HalpMcaClearError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 *     HalpWheaReadMsrStatus
 */

__int64 __fastcall HalpMcaProcessorBankClear(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx

  v3 = a2;
  result = HalpGetCpuVendor(a1, a2, a3);
  if ( (_BYTE)result == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      result = (unsigned __int64)HalpWheaReadMsrStatus(v7, v6, 0LL) >> 44;
      if ( (result & 1) != 0 )
      {
        v8 = (unsigned int)(16 * v3 - 1073733624);
        return guard_dispatch_icall_no_overrides(a1, v8, 0LL);
      }
    }
  }
  else if ( (_BYTE)result == 2 )
  {
    result = guard_dispatch_icall_no_overrides(v7, 377LL, 0LL);
    if ( (result & 0xFF0000) != 0 )
    {
      v8 = 392LL;
      return guard_dispatch_icall_no_overrides(a1, v8, 0LL);
    }
  }
  return result;
}
