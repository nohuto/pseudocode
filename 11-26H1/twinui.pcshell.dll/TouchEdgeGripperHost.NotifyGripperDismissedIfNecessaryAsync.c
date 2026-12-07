/*
 * XREFs of ?NotifyGripperDismissedIfNecessaryAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync(__int64 a1, _BYTE *a2, char a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(80LL);
  v7[7] = a1;
  *((_BYTE *)v7 + 64) = a3;
  *v7 = TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 48) = 0;
  TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync__ResumeCoro_1((__int64)v7);
  return a2;
}
