/*
 * XREFs of ?OnNavigationFailed@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ @ 0x18043ACD0 (-NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ.c)
 */

__int64 __fastcall CPickerController::OnNavigationFailed(
        CPickerController *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  ExplorerBrowser *v3; // rcx
  IUnknown *v4; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 99);
  *((_WORD *)this + 528) = 0;
  *((_BYTE *)this + 1062) = 0;
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)this + 90);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
  v3 = (ExplorerBrowser *)*((_QWORD *)this + 82);
  if ( v3 )
    ExplorerBrowser::NotifyNavigationCompleted(v3);
  if ( !*((_BYTE *)this + 316) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 100);
    if ( v4 )
      CPickerController::_NavigateTo((CPickerController *)((char *)this - 72), v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 100);
  return 0LL;
}
