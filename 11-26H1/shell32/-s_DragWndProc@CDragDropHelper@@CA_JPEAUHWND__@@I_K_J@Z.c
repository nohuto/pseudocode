/*
 * XREFs of ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180131740
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x18003D0B4 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180131894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 */

LRESULT __fastcall CDragDropHelper::s_DragWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v9; // rbp
  __int16 IsShowingTextCF; // ax
  struct IDataObject *v12; // rcx
  int v13[18]; // [rsp+30h] [rbp-48h] BYREF

  if ( Msg == 129 )
  {
    if ( *lParam )
      SetWindowLongPtrW(hWnd, 0, *lParam);
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v9 = 0LL;
  if ( Msg == 130 )
    return v9;
  if ( Msg == 275 )
  {
    KillTimer(hWnd, 1uLL);
    if ( *(_QWORD *)(WindowLongPtrW + 160) )
    {
      IsShowingTextCF = _GetDragIsShowingTextCF();
      v12 = *(struct IDataObject **)(WindowLongPtrW + 160);
      if ( v12 )
      {
        v13[0] = 1;
        DataObj_SetBlobWithIndex(v12, IsShowingTextCF, v13, 4u);
      }
    }
    *(_DWORD *)(WindowLongPtrW + 188) = 1;
    *(_DWORD *)(WindowLongPtrW + 1256) = 1;
  }
  else
  {
    switch ( Msg )
    {
      case 0x401u:
        DestroyWindow(hWnd);
        return v9;
      case 0x402u:
        if ( *(_DWORD *)(WindowLongPtrW + 168) != (_DWORD)wParam )
        {
          *(_DWORD *)(WindowLongPtrW + 168) = wParam;
          *(_DWORD *)(WindowLongPtrW + 1256) = 1;
        }
        break;
      case 0x403u:
        break;
      default:
        return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    if ( *(_DWORD *)(WindowLongPtrW + 1256) )
      CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)WindowLongPtrW);
  }
  return v9;
}
