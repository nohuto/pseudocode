/*
 * XREFs of ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsNamedWindow
 */

__int64 __fastcall CUdfFormatter::s_EnumWindowsBringToForeground(HWND a1, _DWORD *a2)
{
  int WindowLongPtrW; // eax

  if ( !(unsigned int)IsNamedWindow(a1, L"#32770") )
  {
    return 1LL;
  }
  WindowLongPtrW = GetWindowLongPtrW(a1, -21);
  if ( HIWORD(WindowLongPtrW) != 32540 || *a2 != (unsigned __int16)WindowLongPtrW )
  {
    return 1LL;
  }
  SetForegroundWindow(a1);
  return 0LL;
}
