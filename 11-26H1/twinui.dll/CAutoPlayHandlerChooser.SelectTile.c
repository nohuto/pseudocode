/*
 * XREFs of ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z
 * Callers:
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAutoPlayHandlerChooser::SelectTile(CAutoPlayHandlerChooser *this, struct AutoPlayTile *a2)
{
  struct IAutoplayHandler *v3; // rdi
  struct IAutoplayHandler *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  AutoPlayTile::GetHandler(a2, &v4);
  v3 = v4;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (RTL_SRWLOCK *)this + 30,
      (struct IWICBitmapSource *)v4);
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v3 + 16LL))(v3);
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
  }
  else
  {
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 88LL))(this, 0LL);
  }
}
