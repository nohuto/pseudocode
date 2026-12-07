/*
 * XREFs of ??1?$com_ptr_t@VWindowDragInputProvider@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?MsgWindowWndProc@WindowDragInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 *     _WindowDragInputProvider::MsgWindowWndProc_::_1_::dtor$0
 * Callees:
 *     ?store@?$_Atomic_storage@_K$07@std@@QEAAX_KW4memory_order@2@@Z
 *     ?subtract_final_reference@?$root_implements@URemoteSystemWindowAddedEventArgs@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@IEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::com_ptr_t<WindowDragInputProvider,wil::err_exception_policy>::~com_ptr_t<WindowDragInputProvider,wil::err_exception_policy>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( !(unsigned int)winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs,winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>::subtract_final_reference(
                          *a1,
                          a2,
                          a3) )
    {
      std::_Atomic_storage<unsigned __int64,8>::store(v3 + 1);
      (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 8LL))(v3, 1LL);
    }
  }
}
