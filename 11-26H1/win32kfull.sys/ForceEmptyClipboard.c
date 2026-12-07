/*
 * XREFs of ForceEmptyClipboard
 * Callers:
 *     FreeWindowStation
 * Callees:
 *     ?CloseClipboardToken@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 */

void __fastcall ForceEmptyClipboard(struct tagWINDOWSTATION *a1)
{
  *((_QWORD *)a1 + 6) = PtiCurrent();
  HMAssignmentUnlock((__int64)a1 + 80);
  HMAssignmentUnlock((__int64)a1 + 72);
  HMAssignmentUnlock((__int64)a1 + 64);
  xxxEmptyClipboard(a1);
  if ( (*((_DWORD *)a1 + 8) & 0x10) == 0 )
  {
    xxxCloseClipboard(a1);
  }
  CloseClipboardToken(a1);
}
