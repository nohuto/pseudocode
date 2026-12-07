/*
 * XREFs of IopMaskInterrupt
 * Callers:
 *     IoReportInterruptInactive
 * Callees:
 *     KeMaskInterrupt
 */

__int64 __fastcall IopMaskInterrupt(__int64 a1)
{
  return KeMaskInterrupt(
           (__int64 *)(a1 + 392),
           __popcnt(*(_QWORD *)(a1 - 104)),
           (_DWORD *)(a1 - 96),
           (_KDPC *)(a1 + 320));
}
