/*
 * XREFs of ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800873D0
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x1800872BC (--_ECDefView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefView::s_WndProc(HWND a1, UINT Msg, WPARAM a3, volatile signed __int32 **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 result; // rax
  __int64 v10; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(a1, Msg, a3, (LPARAM)lParam);
    _InterlockedIncrement(WindowLongPtrW + 111);
    SetWindowLongPtrW(a1, 0, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(a1, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, Msg, a3, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 111);
  result = CDefView::WndProc((CDefView *)WindowLongPtrW, a1, Msg, a3, (HGESTUREINFO)lParam);
  v10 = result;
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 111, 0xFFFFFFFF) == 1 )
  {
    CDefView::`vector deleting destructor'((CDefView *)WindowLongPtrW, 1);
    return v10;
  }
  return result;
}
