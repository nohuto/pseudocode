/*
 * XREFs of ?UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x180134060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D0A98 (-InternalRelease@-$ComPtr@UIMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1D24 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x180133F58 (-_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ.c)
 *     ?Destroy@CMultitaskingViewHotKeyHandler@@UEAAXXZ @ 0x180134130 (-Destroy@CMultitaskingViewHotKeyHandler@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::UnsubscribeFromServices(
        CMultitaskingViewServiceProvider *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rsi
  volatile int *v4; // rdx
  void *v5; // rcx
  __int64 v6; // rbx
  void (__fastcall *v7)(CMultitaskingViewHotKeyHandler *__hidden); // rdi

  CMultitaskingViewServiceProvider::_ShutdownChildServices((CMultitaskingViewServiceProvider *)((char *)this - 16));
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 56LL))(*((_QWORD *)this + 15));
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease((CMultitaskingViewManager **)this + 15, v4);
  }
  v5 = (void *)*((_QWORD *)this + 22);
  if ( v5 )
    SetEvent(v5);
  v6 = *((_QWORD *)this + 16);
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(CMultitaskingViewHotKeyHandler *__hidden))(*(_QWORD *)v6 + 24LL);
    if ( v7 == CMultitaskingViewHotKeyHandler::Destroy )
      CMultitaskingViewHotKeyHandler::Destroy(*((CMultitaskingViewHotKeyHandler **)this + 16));
    else
      v7(*((CMultitaskingViewHotKeyHandler **)this + 16));
    Microsoft::WRL::ComPtr<IMultitaskingViewHotKeyHandler>::InternalRelease((CMultitaskingViewHotKeyHandler **)this + 16);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  return 0LL;
}
