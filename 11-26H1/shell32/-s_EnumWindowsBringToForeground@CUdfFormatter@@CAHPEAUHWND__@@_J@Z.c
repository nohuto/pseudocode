/*
 * XREFs of ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z @ 0x1803CBA70
 * Callers:
 *     <none>
 * Callees:
 *     IsNamedWindow @ 0x18014D6A8 (IsNamedWindow.c)
 */

__int64 __fastcall CUdfFormatter::s_EnumWindowsBringToForeground(HWND a1, _DWORD *a2)
{
  int WindowLongPtrW; // eax

  if ( !(unsigned int)IsNamedWindow(a1, L"#32770") )
    return 1LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, -21);
  if ( HIWORD(WindowLongPtrW) != 32540 || *a2 != (unsigned __int16)WindowLongPtrW )
    return 1LL;
  SetForegroundWindow(a1);
  return 0LL;
}
