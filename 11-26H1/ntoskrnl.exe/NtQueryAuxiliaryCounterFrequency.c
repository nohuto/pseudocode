/*
 * XREFs of NtQueryAuxiliaryCounterFrequency
 * Callers:
 *     DifNtQueryAuxiliaryCounterFrequencyWrapper
 * Callees:
 *     KeQueryAuxiliaryCounterFrequency
 *     ProbeForWrite
 */

NTSTATUS NtQueryAuxiliaryCounterFrequency(PULONG64 AuxiliaryCounterFrequency)
{
  NTSTATUS result; // eax
  unsigned __int64 AuxiliaryCounterFrequencya; // [rsp+38h] [rbp+10h] BYREF

  AuxiliaryCounterFrequencya = 0LL;
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return KeQueryAuxiliaryCounterFrequency(AuxiliaryCounterFrequency);
  }
  ProbeForWrite(AuxiliaryCounterFrequency, 8uLL, 4u);
  result = KeQueryAuxiliaryCounterFrequency(&AuxiliaryCounterFrequencya);
  if ( result >= 0 )
  {
    *AuxiliaryCounterFrequency = AuxiliaryCounterFrequencya;
  }
  return result;
}
