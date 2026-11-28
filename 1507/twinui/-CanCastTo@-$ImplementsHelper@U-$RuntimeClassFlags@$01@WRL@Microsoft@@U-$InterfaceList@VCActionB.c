/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UIBasketActionBar@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITouchViewController@@U?$InterfaceList@UIDispatch@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIListControlProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180413DF0
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UIBasketActionBar@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITouchViewController@@U?$InterfaceList@UIDispatch@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIListControlProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180417E10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCUNC_ea_180417E10.c)
 *     ?QueryService@CBasketActionBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180432C90 (-QueryService@CBasketActionBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIBasketActionBar@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITouchViewController@@U?$InterfaceList@UIDispatch@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIListControlProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180413D0C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIBasketA.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIUNCBar@@U?$InterfaceList@UIImmersiveLauncherSearchTaskEvent@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180413ED4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180413ED4.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<IBasketActionBar,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITouchViewController,Microsoft::WRL::Details::InterfaceList<IDispatch,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>>>>>>>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rsi
  int CanCastTo; // eax

  v5 = 0;
  if ( InlineIsEqualGUID(a2, &GUID_61ee0f93_bceb_4d84_bd86_b8afec08b2f4) )
  {
    *v3 = v4;
  }
  else
  {
    v6 = v4 + 16;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CFloatingBar,Microsoft::WRL::Details::InterfaceList<IUNCBar,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchTaskEvent,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
                  v4 + 16,
                  a2);
    if ( CanCastTo < 0 )
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBasketActionBar,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITouchViewController,Microsoft::WRL::Details::InterfaceList<IDispatch,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                             v6 + 512,
                             a2);
    return (unsigned int)CanCastTo;
  }
  return v5;
}
