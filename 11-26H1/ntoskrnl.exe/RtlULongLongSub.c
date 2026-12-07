/*
 * XREFs of RtlULongLongSub
 * Callers:
 *     AslpFileGetCrcChecksum
 *     IopAddCodeRegion
 *     IopFillTriageDumpDataBlocks
 *     KiAdjustTimer2DueTimes
 *     LdrpResSearchResourceInsideDirectory
 *     PspCriticalProcessDeathBugcheckCallback
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongSub(ULONGLONG ullMinuend, ULONGLONG ullSubtrahend, ULONGLONG *pullResult)
{
  ULONGLONG v3; // rax

  if ( ullMinuend < ullSubtrahend )
  {
    v3 = -1LL;
  }
  else
  {
    v3 = ullMinuend - ullSubtrahend;
  }
  *pullResult = v3;
  return ullMinuend < ullSubtrahend ? 0xC0000095 : 0;
}
