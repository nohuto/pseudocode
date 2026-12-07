/*
 * XREFs of RtlSetGlobalHeapFeatures
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     RtlpHpApplyGlobalSegmentHeapConfigurations
 *     RtlpHpInitializeDefaultConfigurations
 *     RtlpHpSetHeapFeatures
 *     RtlpHpSetLowFragHeapGlobalFlags
 */

char __fastcall RtlSetGlobalHeapFeatures(
        unsigned __int16 *a1,
        unsigned int a2,
        int a3,
        unsigned __int64 a4,
        _DWORD *a5)
{
  struct _TEB *v8; // rax

  RtlpHpInitializeDefaultConfigurations(a1);
  RtlpHpApplyGlobalSegmentHeapConfigurations();
  RtlpHpSetHeapFeatures(a4, a5);
  RtlpHpSetLowFragHeapGlobalFlags(a2, a3);
  LOBYTE(v8) = (unsigned __int8)RtlpHpHeapFeatures >> 5;
  if ( (RtlpHpHeapFeatures & 0x20) != 0 )
  {
    RtlpHpExportType = 2;
  }
  else
  {
    v8 = NtCurrentTeb();
    if ( (__int64)v8->HeapPgSamplingCount > 0
      || (LOBYTE(v8) = (unsigned __int8)RtlpHpHeapFeatures >> 1, RtlpHpExportType = 1, (RtlpHpHeapFeatures & 2) != 0) )
    {
      RtlpHpExportType = 0;
    }
  }
  return (char)v8;
}
