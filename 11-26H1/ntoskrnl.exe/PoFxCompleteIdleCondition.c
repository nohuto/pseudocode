/*
 * XREFs of PoFxCompleteIdleCondition
 * Callers:
 *     DifPoFxCompleteIdleConditionWrapper
 *     HalpInterruptPowerComponentIdleCallback
 *     HalpTimerPowerComponentIdleCallback
 * Callees:
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxIdleWorkerTail
 */

void PoFxCompleteIdleCondition(POHANDLE Handle, ULONG Component)
{
  int v3; // eax
  _QWORD *v4; // r11

  v3 = _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * Component) + 136LL));
  if ( v3 )
  {
    if ( v3 < 0 )
    {
      PopFxBugCheck(0x613uLL, (ULONG_PTR)Handle, Component, 2uLL);
    }
  }
  else
  {
    PopFxAddLogEntry(*((_QWORD *)Handle + 6), Component, 13, 1LL);
    PopFxIdleWorkerTail(v4, Component, 0LL);
  }
}
