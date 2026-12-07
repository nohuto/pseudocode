/*
 * XREFs of PoFxIdleComponent
 * Callers:
 *     DifPoFxIdleComponentWrapper
 *     PoFxIdleDevice
 *     PoFxStartDevicePowerManagement
 *     PopFxHandleReportDevicePoweredOn
 * Callees:
 *     PopFxIdleComponent
 */

// local variable allocation has failed, the output may be wrong!
void PoFxIdleComponent(POHANDLE Handle, ULONG Component, ULONG Flags)
{
  _OWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v3, 0, 60);
  PopFxIdleComponent((ULONG_PTR)Handle, *(ULONG_PTR *)&Component, Flags, (unsigned int *)v3);
}
