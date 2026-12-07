/*
 * XREFs of ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 * Callers:
 *     _SetCaretBlinkTime
 *     CaretBlinkProc
 *     zzzInternalHideCaret
 *     zzzSetCaretPos
 * Callees:
 *     FindTimer
 */

void __fastcall RemoveCaretTimer(struct tagWND *a1, struct tagQ *a2)
{
  if ( *((_QWORD *)a2 + 64) )
  {
    FindTimer((__int64)a1, 0xFFFFLL, 2LL, 1LL, 0LL);
    *((_QWORD *)a2 + 64) = 0LL;
  }
}
