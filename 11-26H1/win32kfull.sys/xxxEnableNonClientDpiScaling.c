/*
 * XREFs of ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserEnableNonClientDpiScaling
 * Callees:
 *     _IsTopLevelWindow
 *     UpdateWindowSpriteMonitor
 *     xxxSetWindowPos
 */

char __fastcall xxxEnableNonClientDpiScaling(struct tagWND *a1)
{
  __int64 v2; // r9
  int v3; // eax
  _QWORD *v4; // rax

  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 || !IsTopLevelWindow((__int64)a1) || *(int *)(v2 + 20) < 0 )
  {
    return 0;
  }
  v3 = *((_DWORD *)a1 + 95);
  if ( (v3 & 0x80000) == 0 )
  {
    *((_DWORD *)a1 + 95) = v3 | 0x80000;
    *(_DWORD *)(v2 + 232) |= 0x400u;
    v4 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((Gre::Base **)a1, v4);
    xxxSetWindowPos(a1, 0LL, 0LL, 0LL, 0, 0, 55);
  }
  return 1;
}
