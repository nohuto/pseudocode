/*
 * XREFs of ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     ?HideTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJ_N@Z
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::HideGripperAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall TouchEdgeGripperHost::HideGripperAsync(__int64 a1, _BYTE *a2, char a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(96LL);
  v7[9] = a1;
  *((_BYTE *)v7 + 80) = a3;
  *v7 = TouchEdgeGripperHost::HideGripperAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 64) = 0;
  TouchEdgeGripperHost::HideGripperAsync__ResumeCoro_1((__int64)v7);
  return a2;
}
