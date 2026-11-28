/*
 * XREFs of CanCheckPreviousEntry @ 0x180201594
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1802016F4 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x180201904 (FindOffsetAtLocalTime.c)
 *     GetPreviousOffset @ 0x180202504 (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x1802027BC (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x180202B80 (ReadObservanceInfo.c)
 * Callees:
 *     CanMoveToPreviousEntry @ 0x1802015C8 (CanMoveToPreviousEntry.c)
 */

__int64 __fastcall CanCheckPreviousEntry(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rcx
  unsigned int v4; // r9d
  unsigned __int16 v5; // ax

  if ( !(unsigned int)CanMoveToPreviousEntry(a1, a2, a3, 1LL) )
    return 0;
  v5 = v3[8];
  if ( v5 == v3[33] && *v3 > v5 )
    return 0;
  return v4;
}
