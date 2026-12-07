/*
 * XREFs of ?MsgHook@CMenuAgent@@SA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnKey@CMenuAgent@@QEAAH_K@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     __security_check_cookie
 */

LRESULT __fastcall CMenuAgent::MsgHook(int code, WPARAM wParam, LPARAM lParam)
{
  int v6; // edi
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v8; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  if ( code != 2 )
  {
    return CallNextHookEx(g_menuagent, code, wParam, lParam);
  }
  v6 = 0;
  switch ( *(_DWORD *)(lParam + 8) )
  {
    case 0x100:
      if ( (unsigned int)CMenuAgent::_OnKey((CMenuAgent *)&g_menuagent, *(_QWORD *)(lParam + 16)) )
      {
        return CallNextHookEx(g_menuagent, code, wParam, lParam);
      }
LABEL_13:
      LOBYTE(v6) = *(_QWORD *)(lParam + 16) == 27LL;
      dword_18072AAE0 = v6 | dword_18072AAE0 & 0xFFFFFFFE;
      return CallNextHookEx(g_menuagent, code, wParam, lParam);
    case 0x104:
      goto LABEL_13;
    case 0x11F:
      v8 = *(_QWORD *)(lParam + 24);
      dword_18072AAE4 = *(__int16 *)(lParam + 18);
      qword_18072AAE8 = v8;
      break;
    case 0x200:
      Point.x = *(__int16 *)(lParam + 24);
      Point.y = *(__int16 *)(lParam + 26);
      if ( qword_18072AAF0 != __PAIR64__(SLOWORD(Point.y), SLOWORD(Point.x)) )
      {
        qword_18072AAF0 = (__int64)Point;
        MessageFilter = GetMessageFilter();
        GetCursorPos((LPPOINT)((char *)MessageFilter + 524));
        ScreenToClient(qword_18072AAB8, &Point);
        SendMessageW(
          qword_18072AAB8,
          *(_DWORD *)(lParam + 8),
          *(_QWORD *)(lParam + 16),
          LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16));
      }
      break;
    case 0x201:
    case 0x204:
      dword_18072AAE0 &= ~1u;
      break;
  }
  return CallNextHookEx(g_menuagent, code, wParam, lParam);
}
