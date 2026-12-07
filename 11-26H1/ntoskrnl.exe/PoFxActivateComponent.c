/*
 * XREFs of PoFxActivateComponent
 * Callers:
 *     DifPoFxActivateComponentWrapper
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxRegisterDebugger
 *     PoFxStartDevicePowerManagement
 *     PopFxActivateDevice
 *     PopFxUnregisterDevice
 * Callees:
 *     PopFxActivateComponent
 *     PopFxBugCheck
 */

void PoFxActivateComponent(POHANDLE Handle, ULONG Component, ULONG Flags)
{
  if ( (Flags & 1) != 0 )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 0LL);
    }
    if ( (Flags & 2) != 0 )
    {
      PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 1uLL);
    }
  }
  if ( Component >= *((_DWORD *)Handle + 217) )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 2uLL);
  }
  PopFxActivateComponent((ULONG_PTR)Handle, *(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * Component), Flags & 0xF7, 0);
}
