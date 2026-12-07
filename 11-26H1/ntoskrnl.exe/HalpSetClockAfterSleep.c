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
  __int64 v1; // rcx

  HalpAcquireCmosSpinLock(0);
  v0 = HalpRtcRegA;
  __outbyte(0x70u, 0xAu);
  __outbyte(0x71u, v0);
  LOBYTE(v1) = HalpRtcRegB & 0xDD | 2;
  __outbyte(0x70u, 0xBu);
  __outbyte(0x71u, v1);
  __outbyte(0x70u, 0xCu);
  __inbyte(0x71u);
  __outbyte(0x70u, 0xDu);
  __inbyte(0x71u);
  return HalpReleaseCmosSpinLock(v1, 113LL, 113LL);
}
