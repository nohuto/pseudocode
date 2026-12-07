/*
 * XREFs of ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_GetDragIsShowingTextCF@@YAGXZ
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 */

LRESULT __fastcall CDragDropHelper::s_DragWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  __int64 v8; // rdx
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v10; // r8
  __int64 v11; // rbp
  __int16 IsShowingTextCF; // ax
  struct IDataObject *v14; // rcx
  int v15[18]; // [rsp+30h] [rbp-48h] BYREF

  if ( Msg == 129 )
  {
    if ( *lParam )
    {
      SetWindowLongPtrW(hWnd, 0, *lParam);
    }
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
  {
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  v11 = 0LL;
  if ( Msg == 130 )
  {
    return v11;
  }
  if ( Msg == 275 )
  {
    KillTimer(hWnd, 1uLL);
    if ( *(_QWORD *)(WindowLongPtrW + 160) )
    {
      IsShowingTextCF = _GetDragIsShowingTextCF();
      v14 = *(struct IDataObject **)(WindowLongPtrW + 160);
      if ( v14 )
      {
        v15[0] = 1;
        DataObj_SetBlobWithIndex(v14, IsShowingTextCF, v15, 4u);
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
        return v11;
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
    {
      CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)WindowLongPtrW, v8, v10);
    }
  }
  return v11;
}
