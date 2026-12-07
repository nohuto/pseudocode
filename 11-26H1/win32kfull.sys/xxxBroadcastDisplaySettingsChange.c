/*
 * XREFs of xxxBroadcastDisplaySettingsChange
 * Callers:
 *     xxxBroadcastModernAppRedraw
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxSwitchDesktop
 * Callees:
 *     xxxBroadcastMessageEx
 */

__int64 __fastcall xxxBroadcastDisplaySettingsChange(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  __int64 result; // rax

  EtwTraceChangeDisplayModeBroadcast(0LL);
  UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
  result = xxxBroadcastMessageEx(
             *(struct tagWND **)(*(_QWORD *)(a1 + 8) + 24LL),
             0x7Eu,
             *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL),
             1u,
             0LL,
             1,
             a4);
  if ( a2 )
  {
    xxxBroadcastMessageEx(*(struct tagWND **)(*(_QWORD *)(a1 + 8) + 24LL), 0x1Au, 0LL, 1u, 0LL, 1, a4);
    return xxxBroadcastMessageEx(*(struct tagWND **)(*(_QWORD *)(a1 + 8) + 24LL), 0x15u, 0LL, 1u, 0LL, 1, a4);
  }
  return result;
}
