/*
 * XREFs of HalpStopLegacyUsbInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     HalpStopLegacyUsbInterruptsInternal
 */

void __fastcall HalpStopLegacyUsbInterrupts(int a1)
{
  if ( a1 < 5 )
  {
    HalpStopLegacyUsbInterruptsInternal(a1);
  }
}
