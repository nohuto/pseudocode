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

struct tagWND *__fastcall GetActiveTrackPwnd(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *EnabledPopup; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi

  EnabledPopup = a1;
  if ( (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1, a2, a3, a4) )
  {
    return 0LL;
  }
  LOBYTE(v6) = *(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0xC0;
  if ( (_BYTE)v6 == 64 )
  {
    do
    {
      EnabledPopup = (struct tagWND *)*((_QWORD *)EnabledPopup + 13);
      LOBYTE(v5) = *(_BYTE *)(*((_QWORD *)EnabledPopup + 5) + 31LL) & 0xC0;
    }
    while ( (_BYTE)v5 == 64 );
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
  v9 = *(_QWORD *)(*((_QWORD *)EnabledPopup + 2) + 464LL);
  if ( v9 == *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20056)
    && (EnabledPopup == *(struct tagWND **)(v9 + 144)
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
