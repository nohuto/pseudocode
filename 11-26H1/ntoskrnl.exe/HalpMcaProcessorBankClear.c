/*
 * XREFs of HalpMcaProcessorBankClear
 * Callers:
 *     HalpMcaClearError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 *     HalpWheaReadMsrStatus
 */

char __fastcall HalpMcaProcessorBankClear(__int64 a1, int a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx

  LOBYTE(v4) = HalpGetCpuVendor();
  if ( (_BYTE)v4 == 1 )
  {
    if ( HalpMcaScalableRasSupported )
    {
      v4 = (unsigned __int64)HalpWheaReadMsrStatus() >> 44;
      if ( (v4 & 1) != 0 )
      {
        v6 = (unsigned int)(16 * a2 - 1073733624);
LABEL_8:
        LOBYTE(v4) = guard_dispatch_icall_no_overrides(a1, v6, 0LL);
      }
    }
  }
  else if ( (_BYTE)v4 == 2 )
  {
    v4 = guard_dispatch_icall_no_overrides(v5, 377LL, 0LL);
    if ( (v4 & 0xFF0000) != 0 )
    {
      v6 = 392LL;
      goto LABEL_8;
    }
  }
  return v4;
}
