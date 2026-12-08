/*
 * XREFs of ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 * Callers:
 *     xxxSetClassIcon
 * Callees:
 *     DestroyWindowSmIcon
 *     IsToplevelWindowDesktopComposed
 *     SendDwmIconChange
 *     xxxRedrawTitle
 */

__int64 __fastcall xxxSetClassIconEnum(struct tagWND *hWnd, __int64 a2)
{
  __int64 v4; // rdx

  if ( *((_QWORD *)hWnd + 17) == a2 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 23LL) & 0x20) != 0 )
    {
      DestroyWindowSmIcon(hWnd);
    }
    if ( !*(_QWORD *)(*((_QWORD *)hWnd + 5) + 264LL) )
    {
      xxxRedrawTitle((HWND)hWnd, 12LL);
    }
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)hWnd) )
    {
      SendDwmIconChange(hWnd, v4);
    }
  }
  return 1LL;
}
