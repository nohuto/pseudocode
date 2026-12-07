/*
 * XREFs of ?HideTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HideTouchEdgeGripper@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 */

__int64 __fastcall TouchEdgeGestureManager::HideTouchEdgeGripper(TouchEdgeGestureManager *this, char a2)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v7) = a2;
  TouchEdgeGestureTelemetry::HideTouchEdgeGripper<bool &>((char *)&v7);
  try
  {
    TouchEdgeGripperHost::HideGripperAsync(*((_QWORD *)this + 11), &v7, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x58,
                           (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
                           v4);
  }
  return result;
}
