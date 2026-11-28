/*
 * XREFs of ?HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z @ 0x18055D5EC
 * Callers:
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055D7F0 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall HookMenuWindow(HWND hWnd, struct IMenuBand *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rbx
  LONG_PTR WindowLongPtrW; // rax

  v4 = -2147467259;
  if ( !GetPropW(hWnd, L"MenuHookProp") )
  {
    v5 = operator new(0x10uLL);
    if ( v5 )
    {
      WindowLongPtrW = GetWindowLongPtrW(hWnd, -4);
      v5[1] = a2;
      *v5 = WindowLongPtrW;
      SetPropW(hWnd, L"MenuHookProp", v5);
      SetWindowLongPtrW(hWnd, -4, (LONG_PTR)MenuHookWndProc);
      return 0;
    }
  }
  return v4;
}
