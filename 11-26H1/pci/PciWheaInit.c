/*
 * XREFs of PciWheaInit @ 0x1400AF9F8
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciWheaInit()
{
  _QWORD v1[9]; // [rsp+20h] [rbp-48h] BYREF

  v1[1] = PciWheaCorrectErrorSource;
  v1[0] = 0LL;
  v1[2] = PciWheaInitErrorSource;
  v1[3] = PciWheaCreateErrorRecord;
  v1[4] = PciWheaRecoverErrorSource;
  v1[6] = 0LL;
  v1[5] = PciWheaUninitErrorSource;
  return WheaConfigureErrorSource(4LL, v1);
}
