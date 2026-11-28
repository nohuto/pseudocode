/*
 * XREFs of ?_GetNewExpiryTimerSettings@CTimedTileEventDispatcher@@AEAAXPEAJ@Z @ 0x18059AA5C
 * Callers:
 *     ?_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x1801148A0 (-_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimedTileEventDispatcher::_GetNewExpiryTimerSettings(CTimedTileEventDispatcher *this, int *a2)
{
  __int64 v2; // rbx
  bool v4; // zf
  const WCHAR *v5; // rdi
  LPCWCH *i; // rsi

  v2 = 0LL;
  v4 = (*((_BYTE *)this + 160) & 2) == 0;
  *a2 = 0;
  if ( v4 )
  {
    v5 = (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\ExpiryTimerMonitorOn";
    if ( (*((_BYTE *)this + 164) & 1) == 0 )
      v5 = (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\ExpiryTimerMonitorOff";
  }
  else
  {
    v5 = L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\ExpiryTimerGridNotShowing";
  }
  for ( i = (LPCWCH *)&`anonymous namespace'::s_rgrExpirySettings; CompareStringOrdinal(v5, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned __int64)++v2 >= 3 )
      return;
  }
  *a2 = *((_DWORD *)&`anonymous namespace'::s_rgrExpirySettings + 4 * v2 + 2);
}
