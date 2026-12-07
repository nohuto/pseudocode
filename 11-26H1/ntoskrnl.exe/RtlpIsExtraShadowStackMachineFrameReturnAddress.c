/*
 * XREFs of RtlpIsExtraShadowStackMachineFrameReturnAddress
 * Callers:
 *     ??$RtlpUnwindShadowStackForMachineFrame@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@PEBTUNWIND_OPERATION_V3@@@Z
 * Callees:
 *     <none>
 */

char __fastcall RtlpIsExtraShadowStackMachineFrameReturnAddress(__int64 (__fastcall *a1)())
{
  __int64 i; // rdx

  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( a1 == *(&RtlpExtraShadowStackMachineFrameReturnAddresses + i) )
    {
      return 1;
    }
  }
  return 0;
}
