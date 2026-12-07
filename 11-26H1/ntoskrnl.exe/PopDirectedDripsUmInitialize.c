/*
 * XREFs of PopDirectedDripsUmInitialize
 * Callers:
 *     PopDirectedDripsInitializePhase0
 * Callees:
 *     RtlInitializeGenericTableAvl
 */

void PopDirectedDripsUmInitialize()
{
  qword_140F0BD58 = 0LL;
  PopDirectedDripsUmLock = 0LL;
  PopDirectedDripsUmTestDeviceCount = 0;
  RtlInitializeGenericTableAvl(
    &PopDirectedDripsUmTestDeviceTable,
    PopDirectedDripsUmTestDeviceCompare,
    PopDirectedDripsUmTestDeviceAllocate,
    PopDirectedDripsUmTestDeviceFree,
    0LL);
  PopDirectedDripsUmTestPermissive = 0;
}
