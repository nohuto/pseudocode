/*
 * XREFs of HalpTimerSaveProcessorCounter
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpTimerSaveProcessorCounter(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 result; // rax

  LODWORD(a3) = KeGetPcr()->Prcb.Number;
  v3 = __rdtsc();
  *(_QWORD *)(HalpTimerSavedProcessorCounter + 8 * a3) = ((unsigned __int64)HIDWORD(v3) << 32) | (unsigned int)v3;
  result = qword_140FBC2A8;
  if ( qword_140FBC2A8 )
  {
    if ( !(_DWORD)a3 )
    {
      HalpTimerIsReferenceTimeSaved = 1;
      result = guard_dispatch_icall_no_overrides((__int64)&HalpTimerSavedSequenceNumber);
      HalpTimerSavedReferenceTime = result;
    }
  }
  else
  {
    HalpTimerIsReferenceTimeSaved = 0;
    HalpTimerSavedSequenceNumber = 0;
  }
  return result;
}
