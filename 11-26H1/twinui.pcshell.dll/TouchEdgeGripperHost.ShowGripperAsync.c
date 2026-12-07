/*
 * XREFs of ?ShowGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?ShowTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJHPEAUIImmersiveMonitor@@PEAUITouchEdgeGripperEventHandler@@@Z
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::ShowGripperAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall TouchEdgeGripperHost::ShowGripperAsync(__int64 a1, _BYTE *a2, int a3, __int64 a4, char a5)
{
  _QWORD *v10; // [rsp+50h] [rbp+8h]

  v10 = operator new(96LL);
  v10[7] = a1;
  *((_DWORD *)v10 + 16) = a3;
  v10[9] = a4;
  *((_BYTE *)v10 + 80) = a5;
  *v10 = TouchEdgeGripperHost::ShowGripperAsync__ResumeCoro_1;
  *((_DWORD *)v10 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v10 + 48) = 0;
  TouchEdgeGripperHost::ShowGripperAsync__ResumeCoro_1((__int64)v10);
  return a2;
}
