/*
 * XREFs of HalpSetClockBeforeSleep
 * Callers:
 *     HalpAcpiPreSleep
 *     HalpDpPreReplace
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 HalpSetClockBeforeSleep()
{
  unsigned __int8 v0; // al
  unsigned __int8 v1; // al
  __int64 v2; // rcx

  HalpAcquireCmosSpinLock(0);
  __outbyte(0x70u, 0xAu);
  v0 = __inbyte(0x71u);
  HalpRtcRegA = v0;
  __outbyte(0x70u, 0xBu);
  v1 = __inbyte(0x71u);
  HalpRtcRegB = v1;
  __outbyte(0x70u, 0xBu);
  LOBYTE(v2) = v1 & 0xBD | 2;
  __outbyte(0x71u, v2);
  __outbyte(0x70u, 0xCu);
  __inbyte(0x71u);
  __outbyte(0x70u, 0xDu);
  __inbyte(0x71u);
  return HalpReleaseCmosSpinLock(v2, 113LL, 113LL);
}
