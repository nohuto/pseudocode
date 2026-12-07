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

__int64 __fastcall xxxSetClassIconEnum(struct tagWND *hWnd, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  if ( *((_QWORD *)hWnd + 17) == a2 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 23LL) & 0x20) != 0 )
    {
      DestroyWindowSmIcon(hWnd);
    }
    if ( !*(_QWORD *)(*((_QWORD *)hWnd + 5) + 264LL) )
    {
      xxxRedrawTitle((HWND)hWnd, 12LL, a3, a4);
    }
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)hWnd) )
    {
      SendDwmIconChange(hWnd, v6, v7, v8);
    }
  }
  return 1LL;
}
