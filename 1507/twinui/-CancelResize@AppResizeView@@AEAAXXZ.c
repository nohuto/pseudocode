/*
 * XREFs of ?CancelResize@AppResizeView@@AEAAXXZ @ 0x1804CBC78
 * Callers:
 *     ?OnKeyUp@AppResizeView@@UEAAJK@Z @ 0x1804CC620 (-OnKeyUp@AppResizeView@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x1804CBEC0 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 */

void __fastcall AppResizeView::CancelResize(IUnknown **this)
{
  __int64 v2; // rdx
  IUnknown *v3; // rsi

  AppResizeView::Hide((AppResizeView *)(this + 2), 1);
  IUnknown_SetSite(this[7], 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v3 = this[9];
  if ( v3 )
  {
    LOBYTE(v2) = 1;
    ((void (__fastcall *)(IUnknown *, __int64))v3->__vftable[2].AddRef)(this[9], v2);
  }
  TabletModeTelemetry::TMAppResize::Stop(this + 18, 0xFFFFFFFFLL);
}
