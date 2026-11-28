/*
 * XREFs of ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x180133F58
 * Callers:
 *     ?UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x180134060 (-UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x1800C5C10 (-SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x1800C5DB0 (-SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED638 (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewServiceProvider::_ShutdownChildServices(CMultitaskingViewServiceProvider *this)
{
  CAllUpViewService **v1; // rsi
  void (__fastcall *v3)(CAllUpViewService *, struct IImmersiveMonitorManager *); // rdi
  void (__fastcall *v4)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *); // rdi
  CAllUpViewService **v5; // rsi
  void (__fastcall *v6)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *); // rdi
  void (__fastcall *v7)(CAllUpViewService *, struct IImmersiveMonitorManager *); // rdi

  v1 = (CAllUpViewService **)((char *)this + 160);
  IUnknown_SetSite(*((IUnknown **)this + 20), 0LL);
  v3 = *(void (__fastcall **)(CAllUpViewService *, struct IImmersiveMonitorManager *))(*(_QWORD *)*v1 + 24LL);
  if ( v3 == CAllUpViewService::SetMonitorManager )
    CAllUpViewService::SetMonitorManager(*v1, 0LL);
  else
    v3(*v1, 0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v1);
  v4 = *(void (__fastcall **)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *))(**((_QWORD **)this + 21)
                                                                                                  + 24LL);
  if ( v4 == MultitaskingViewGestureHandler::SetMonitorManager )
    MultitaskingViewGestureHandler::SetMonitorManager(*((MultitaskingViewGestureHandler **)this + 21), 0LL);
  else
    v4(*((MultitaskingViewGestureHandler **)this + 21), 0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  v5 = (CAllUpViewService **)((char *)this + 152);
  v6 = *(void (__fastcall **)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *))(**((_QWORD **)this + 19)
                                                                                                  + 24LL);
  if ( v6 == MultitaskingViewGestureHandler::SetMonitorManager )
    MultitaskingViewGestureHandler::SetMonitorManager(*((MultitaskingViewGestureHandler **)this + 19), 0LL);
  else
    v6(*((MultitaskingViewGestureHandler **)this + 19), 0LL);
  v7 = *(void (__fastcall **)(CAllUpViewService *, struct IImmersiveMonitorManager *))(*(_QWORD *)*v5 + 32LL);
  if ( v7 == CAllUpViewService::SetMonitorManager )
    CAllUpViewService::SetMonitorManager(*v5, 0LL);
  else
    v7(*v5, 0LL);
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureHandler>::InternalRelease((MultitaskingViewGestureHandler **)this + 19);
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((MultitaskingViewVisibilityService **)this + 22);
}
