/*
 * XREFs of ?_Dismiss@CUninstallFlyout@@AEAAXXZ @ 0x1802C6000
 * Callers:
 *     ?Dismiss@CUninstallFlyout@@UEAAJXZ @ 0x1802C57F0 (-Dismiss@CUninstallFlyout@@UEAAJXZ.c)
 *     ?_OnDismissCommandHandler@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802C6240 (-_OnDismissCommandHandler@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?_OnDismissEvent@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802C63E0 (-_OnDismissEvent@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CUninstallFlyout::_Dismiss(CUninstallFlyout *this)
{
  DirectUI::Element *v2; // rcx
  __int64 v3; // rdi

  v2 = (DirectUI::Element *)*((_QWORD *)this + 20);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, this);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 168LL))(*((_QWORD *)this + 7), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 296LL))(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
}
