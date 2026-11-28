/*
 * XREFs of ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x180373FC0
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x180373D8C (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureWindow(CLauncherTipContextMenu *this)
{
  unsigned int v1; // ebx
  bool v3; // zf
  __int64 v4; // rcx

  v1 = 0;
  if ( !*((_QWORD *)this + 12) )
  {
    v3 = *((_BYTE *)this + 312) == 0;
    v4 = 136315016LL;
    if ( !v3 )
      v4 = 140509320LL;
    *((_QWORD *)this + 12) = CreateWindowInBand(v4, L"LauncherTipWnd", 0LL, 0x80000000LL, 0, 0);
  }
  if ( !*((_QWORD *)this + 12) )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
