/*
 * XREFs of ?MsgWindowWndProc@WindowDragInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VWindowDragInputProvider@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall WindowDragInputProvider::MsgWindowWndProc(HWND a1, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // r8
  WindowDragInputProvider *v10; // r10
  __int64 v11; // rbx
  LONG_PTR v12; // rdi
  const char *v13; // r9
  LONG_PTR v14[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 129 )
  {
    if ( a2 != 130 )
    {
      if ( a2 - 833 >= 2 )
      {
        return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
      }
      WindowLongPtrW = GetWindowLongPtrW(a1, -21);
      v10 = (WindowDragInputProvider *)WindowLongPtrW;
      v14[0] = WindowLongPtrW;
      if ( WindowLongPtrW )
      {
        winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef(WindowLongPtrW);
      }
      v11 = WindowDragInputProvider::OnWindowArrangementMessage(v10, a2, v9, (__int64)a4);
      wil::com_ptr_t<WindowDragInputProvider,wil::err_exception_policy>::~com_ptr_t<WindowDragInputProvider,wil::err_exception_policy>(v14);
      return v11;
    }
    SetWindowLongPtrW(a1, -21, 0LL);
    return 0LL;
  }
  v12 = *a4;
  if ( !*a4 )
  {
    return 0LL;
  }
  SetWindowLongPtrW(a1, -21, *a4);
  if ( *(_QWORD *)(v12 + 24) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      214LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
      v13);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (HWND *)(v12 + 24),
    a1);
  return 1LL;
}
