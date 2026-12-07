/*
 * XREFs of HalpTimerRestoreProcessorCounter
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpTimerRestoreProcessorCounter(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8

  LODWORD(a2) = KeGetPcr()->Prcb.Number;
  result = HalpTimerSavedProcessorCounter;
  v3 = *(_QWORD *)(HalpTimerSavedProcessorCounter + 8 * a2);
  if ( qword_140FBC2A8 )
  {
    if ( !(_DWORD)a2 && HalpTimerIsReferenceTimeSaved )
    {
      result = qword_140FBC490;
      if ( qword_140FBC490 )
      {
        return guard_dispatch_icall_no_overrides(
                 (unsigned int)HalpTimerSavedSequenceNumber,
                 HalpTimerSavedReferenceTime,
                 v3);
      }
    }
  }
  else
  {
    result = *(_QWORD *)(HalpTimerSavedProcessorCounter + 8 * a2);
    __writemsr(0x10u, v3);
  }
  return result;
}
