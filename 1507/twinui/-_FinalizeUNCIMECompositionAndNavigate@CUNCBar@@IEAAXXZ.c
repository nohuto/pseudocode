/*
 * XREFs of ?_FinalizeUNCIMECompositionAndNavigate@CUNCBar@@IEAAXXZ @ 0x180435724
 * Callers:
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x18015C330 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     ??$_GetCallbackSite@UIUNCBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UIUNCBarCallback@@@WRL@Microsoft@@XZ @ 0x180430180 (--$_GetCallbackSite@UIUNCBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UIUNCBarCa.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUNCBar::_FinalizeUNCIMECompositionAndNavigate(CUNCBar *this)
{
  DirectUI::TouchEditBase *v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (DirectUI::TouchEditBase *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    if ( DirectUI::TouchEditBase::GetIMEComposing(v2) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 384LL))(*((_QWORD *)this + 50));
    CObjectWithControllerCallback::_GetCallbackSite<IUNCBarCallback>((__int64)this + 8, &v3);
    if ( v3 )
       IVirtualDesktopNotification::`vcall'{24,{flat}}();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
}
