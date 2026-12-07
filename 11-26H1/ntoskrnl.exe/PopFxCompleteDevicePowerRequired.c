/*
 * XREFs of PopFxCompleteDevicePowerRequired
 * Callers:
 *     PopFxDeliverDevicePowerRequired
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxProcessWork
 * Callees:
 *     PopDiagTraceFxDevicePowered
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopPluginDevicePower
 */

char __fastcall PopFxCompleteDevicePowerRequired(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  int v4; // eax
  char v5; // r11

  v4 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36));
  if ( v4 < 0 )
  {
    PopFxBugCheck(0x613uLL, BugCheckParameter2, 0LL, 1uLL);
  }
  if ( v4 )
  {
    v5 = 0;
    if ( a2 )
    {
      PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), 0, 16, 0LL);
    }
  }
  else
  {
    PopDiagTraceFxDevicePowered(*(_QWORD *)(BugCheckParameter2 + 48));
    if ( !a2 )
    {
      PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter2 + 48), 0, 16, 1LL);
    }
    _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter2 + 32), 0xFFFFBFFF);
    return PopPluginDevicePower(BugCheckParameter2, 1, a2);
  }
  return v5;
}
