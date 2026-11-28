/*
 * XREFs of ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x1805772C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800D3B40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnKey@CMenuAgent@@QEAAH_K@Z @ 0x180577BD0 (-_OnKey@CMenuAgent@@QEAAH_K@Z.c)
 */

LRESULT __fastcall CMenuAgent::MsgHook(int a1, WPARAM a2, LPARAM a3)
{
  int v6; // edi
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v8; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 2 )
    return CallNextHookEx(g_menuagent, a1, a2, a3);
  v6 = 0;
  switch ( *(_DWORD *)(a3 + 8) )
  {
    case 0x100:
      if ( (unsigned int)CMenuAgent::_OnKey((CMenuAgent *)&g_menuagent, *(_QWORD *)(a3 + 16)) )
        return CallNextHookEx(g_menuagent, a1, a2, a3);
LABEL_14:
      LOBYTE(v6) = *(_QWORD *)(a3 + 16) == 27LL;
      dword_18072AAE0 = v6 | dword_18072AAE0 & 0xFFFFFFFE;
      return CallNextHookEx(g_menuagent, a1, a2, a3);
    case 0x104:
      goto LABEL_14;
    case 0x11F:
      v8 = *(_QWORD *)(a3 + 24);
      dword_18072AAE4 = *(__int16 *)(a3 + 18);
      qword_18072AAE8 = v8;
      break;
    case 0x200:
      Point.x = *(__int16 *)(a3 + 24);
      Point.y = *(__int16 *)(a3 + 26);
      if ( (_DWORD)qword_18072AAF0 != SLOWORD(Point.x) || HIDWORD(qword_18072AAF0) != SLOWORD(Point.y) )
      {
        qword_18072AAF0 = (__int64)Point;
        MessageFilter = GetMessageFilter();
        GetCursorPos((LPPOINT)((char *)MessageFilter + 524));
        ScreenToClient(qword_18072AAB8, &Point);
        SendMessageW(
          qword_18072AAB8,
          *(_DWORD *)(a3 + 8),
          *(_QWORD *)(a3 + 16),
          LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16));
      }
      break;
    case 0x201:
    case 0x204:
      dword_18072AAE0 &= ~1u;
      break;
  }
  return CallNextHookEx(g_menuagent, a1, a2, a3);
}
