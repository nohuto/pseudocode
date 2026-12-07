/*
 * XREFs of NtConvertBetweenAuxiliaryCounterAndPerformanceCounter
 * Callers:
 *     DifNtConvertBetweenAuxiliaryCounterAndPerformanceCounterWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ProbeForRead
 *     ProbeForWrite
 */

NTSTATUS NtConvertBetweenAuxiliaryCounterAndPerformanceCounter(
        BOOLEAN ConvertAuxiliaryToPerformanceCounter,
        PULONG64 PerformanceOrAuxiliaryCounterValue,
        PULONG64 ConvertedValue,
        PULONG64 ConversionError)
{
  unsigned __int64 v7; // rsi
  NTSTATUS v8; // ecx
  unsigned __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[8]; // [rsp+28h] [rbp-40h] BYREF

  v11[0] = 0LL;
  v10 = 0LL;
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return guard_dispatch_icall_no_overrides(*PerformanceOrAuxiliaryCounterValue, ConvertedValue, ConversionError);
  }
  ProbeForRead(PerformanceOrAuxiliaryCounterValue, 8uLL, 4u);
  v7 = *PerformanceOrAuxiliaryCounterValue;
  v11[1] = v7;
  ProbeForWrite(ConvertedValue, 8uLL, 4u);
  if ( ConversionError )
  {
    ProbeForWrite(ConversionError, 8uLL, 4u);
  }
  v8 = guard_dispatch_icall_no_overrides(v7, &v10, v11);
  if ( v8 >= 0 )
  {
    *ConvertedValue = v10;
    if ( ConversionError )
    {
      *ConversionError = v11[0];
    }
  }
  return v8;
}
