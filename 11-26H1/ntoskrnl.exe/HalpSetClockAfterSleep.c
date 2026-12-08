/*
 * XREFs of HalpSetClockAfterSleep
 * Callers:
 *     HalpAcpiPostSleep
 *     HalpDpPostReplace
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 HalpSetClockAfterSleep()
{
  unsigned __int8 v0; // cl
  unsigned __int8 v1; // cl

  HalpAcquireCmosSpinLock(0);
  v0 = HalpRtcRegA;
  __outbyte(0x70u, 0xAu);
  __outbyte(0x71u, v0);
  v1 = HalpRtcRegB & 0xDD | 2;
  __outbyte(0x70u, 0xBu);
  __outbyte(0x71u, v1);
  __outbyte(0x70u, 0xCu);
  __inbyte(0x71u);
  __outbyte(0x70u, 0xDu);
  __inbyte(0x71u);
  return HalpReleaseCmosSpinLock();
}
