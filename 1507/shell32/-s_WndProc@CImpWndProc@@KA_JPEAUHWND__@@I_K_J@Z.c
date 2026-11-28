/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18006B010
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006B160 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F55C0 (-v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImpWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *SecuritySet)
{
  CDesktopWallpaper *WindowLongPtrW; // rax
  CDesktopWallpaper *v9; // rdi
  __int64 (*v10)(CExplorerBrowser *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rbx
  __int64 v11; // rax
  __int64 v12; // r14
  _QWORD *v14; // rdi
  LONG_PTR v15; // r8

  if ( Msg == 129 )
  {
    v14 = (_QWORD *)*SecuritySet;
    if ( *SecuritySet )
    {
      v15 = *SecuritySet;
      v14[1] = hWnd;
      SetWindowLongPtrW(hWnd, 0, v15);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, __int64, WPARAM, LONG_PTR *))(*v14 + 16LL))(
               v14,
               hWnd,
               129LL,
               wParam,
               SecuritySet);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (CDesktopWallpaper *)GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (**(void (__fastcall ***)(CDesktopWallpaper *))WindowLongPtrW)(WindowLongPtrW);
      v10 = *(__int64 (**)(CExplorerBrowser *__hidden, HWND, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v9 + 16LL);
      if ( (char *)v10 == (char *)CDesktopWallpaper::v_WndProc )
      {
        v11 = CDesktopWallpaper::v_WndProc(v9, hWnd, Msg, wParam, (__int64)SecuritySet);
      }
      else if ( v10 == CExplorerBrowser::v_WndProc )
      {
        v11 = CExplorerBrowser::v_WndProc(v9, hWnd, Msg, wParam, (__int64)SecuritySet);
      }
      else
      {
        v11 = ((__int64 (__fastcall *)(CDesktopWallpaper *, HWND, _QWORD, WPARAM, LONG_PTR *))v10)(
                v9,
                hWnd,
                Msg,
                wParam,
                SecuritySet);
      }
      v12 = v11;
      if ( Msg == 130 )
      {
        SetWindowLongPtrW(hWnd, 0, 0LL);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      (*(void (__fastcall **)(CDesktopWallpaper *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else if ( IsWindowUnicode(hWnd) )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)SecuritySet);
    }
    else
    {
      return DefWindowProcA(hWnd, Msg, wParam, (LPARAM)SecuritySet);
    }
    return v12;
  }
}
