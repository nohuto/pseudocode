/*
 * XREFs of HalpErrataInitDiscard
 * Callers:
 *     HalpErrataInitSystem
 * Callees:
 *     <none>
 */

__int64 (__fastcall *HalpErrataInitDiscard())()
{
  __int64 (__fastcall *result)(); // rax

  result = HalpStopLegacyUsbInterrupts;
  off_140E00920[0] = HalpStopLegacyUsbInterrupts;
  return result;
}
