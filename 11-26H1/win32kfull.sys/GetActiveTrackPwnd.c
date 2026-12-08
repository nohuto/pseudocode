/*
 * XREFs of GetActiveTrackPwnd
 * Callers:
 *     xxxActiveWindowTracking
 *     xxxSystemTimerProc
 *     xxxTrackMouseMove
 *     zzzActiveCursorTracking
 * Callees:
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     DWP_GetEnabledPopup
 *     IsModelessMenuNotificationWindow
 */

struct tagWND *__fastcall GetActiveTrackPwnd(const struct tagWND *a1, __int64 a2)
{
  struct tagWND *EnabledPopup; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi

  EnabledPopup = a1;
  if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, a2) )
  {
    return 0LL;
  }
  LOBYTE(v4) = *(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0xC0;
  if ( (_BYTE)v4 == 64 )
  {
    do
    {
      EnabledPopup = (struct tagWND *)*((_QWORD *)EnabledPopup + 13);
      LOBYTE(v3) = *(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0xC0;
    }
    while ( (_BYTE)v3 == 64 );
  }
  if ( (*(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 8) != 0 )
  {
    EnabledPopup = DWP_GetEnabledPopup(EnabledPopup);
  }
  if ( !EnabledPopup )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0x10) == 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(*((_QWORD *)EnabledPopup + 2) + 464LL);
  if ( v5 == *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20056)
    && (EnabledPopup == *(struct tagWND **)(v5 + 144)
     || (unsigned int)IsModelessMenuNotificationWindow((__int64)EnabledPopup)) )
  {
    return 0LL;
  }
  if ( EnabledPopup == *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)EnabledPopup + 3) + 8LL) + 168LL) )
  {
    return 0LL;
  }
  else
  {
    return EnabledPopup;
  }
}
