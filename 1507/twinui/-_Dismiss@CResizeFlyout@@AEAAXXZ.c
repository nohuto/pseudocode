/*
 * XREFs of ?_Dismiss@CResizeFlyout@@AEAAXXZ @ 0x1802F397C
 * Callers:
 *     ?Dismiss@CResizeFlyout@@UEAAJXZ @ 0x1802F3630 (-Dismiss@CResizeFlyout@@UEAAJXZ.c)
 *     ?OnListenedEvent@CResizeFlyout@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802F3650 (-OnListenedEvent@CResizeFlyout@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnDismissEvent@CResizeFlyout@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802F3AF0 (-_OnDismissEvent@CResizeFlyout@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CResizeFlyout::_Dismiss(CResizeFlyout *this)
{
  DirectUI::Element *v2; // rcx
  __int64 v3; // rdi

  v2 = (DirectUI::Element *)*((_QWORD *)this + 18);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, this);
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 168LL))(*((_QWORD *)this + 14), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 296LL))(*((_QWORD *)this + 14));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 14);
  }
  if ( *((_QWORD *)this + 15) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
}
