/*
 * XREFs of ?s_WndProc@CFileSystemTileHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802A7FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __fastcall CFileSystemTileHost::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rdi
  LONG_PTR WindowLongPtrW; // rsi
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r14

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1124 )
  {
    if ( Msg == 1125 )
    {
      v10 = *(_QWORD *)(WindowLongPtrW + 216);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 208LL))(v10);
      return v8;
    }
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  v11 = *(_QWORD *)(WindowLongPtrW + 248);
  *(_BYTE *)(WindowLongPtrW + 304) = 0;
  if ( !v11 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 168LL))(v11, 0LL);
  if ( *(_BYTE *)(WindowLongPtrW + 306) )
  {
    v12 = *(_QWORD *)(WindowLongPtrW + 224);
    if ( v12 )
    {
      *(_BYTE *)(WindowLongPtrW + 306) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 88LL))(v12);
    }
  }
  return v8;
}
