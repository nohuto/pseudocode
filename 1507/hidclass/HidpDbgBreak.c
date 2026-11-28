/*
 * XREFs of HidpDbgBreak @ 0x1C000F1A0
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0001000 (HidpInterruptWriteComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C0002240 (HidpSubmitInterruptRead.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0002590 (HidpAsynchronousCallCompletion.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0005C40 (HIDSM_FindAndSetTargetState.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00062E8 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00121D8 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0013270 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C00106DC (WPP_RECORDER_SF_s.c)
 */

BOOLEAN __fastcall HidpDbgBreak(const char *a1, int a2, int a3, int a4)
{
  BOOLEAN result; // al

  WPP_RECORDER_SF_s((_DWORD)a1, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
