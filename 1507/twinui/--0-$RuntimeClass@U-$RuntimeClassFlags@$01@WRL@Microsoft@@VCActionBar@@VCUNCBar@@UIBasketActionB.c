/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UIBasketActionBar@@UIServiceProvider@@UITouchViewController@@UIDispatch@@UIInputObject@@UIListControlProvider@@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18041047C
 * Callers:
 *     ??0CBasketActionBar@@QEAA@XZ @ 0x1804106A8 (--0CBasketActionBar@@QEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CUNCBar@@QEAA@XZ @ 0x1804110A0 (--0CUNCBar@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  *(_QWORD *)a1 = &CActionBar::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  CUNCBar::CUNCBar((CUNCBar *)(a1 + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 528) = &IBasketActionBar::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `CSafeElementListenerCB'};
  *(_QWORD *)(a1 + 24) = &CBasketActionBar::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IFloatingBar,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *(_QWORD *)(a1 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `IFloatingBar'};
  *(_QWORD *)(a1 + 48) = &CBasketActionBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 248) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `IUNCBar'};
  *(_QWORD *)(a1 + 256) = &CBasketActionBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchTaskEvent,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 528) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `IBasketActionBar'};
  *(_QWORD *)(a1 + 536) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITouchViewController,Microsoft::WRL::Details::InterfaceList<IDispatch,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 544) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `ITouchViewController'};
  *(_QWORD *)(a1 + 552) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDispatch,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 560) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `IInputObject'};
  *(_QWORD *)(a1 + 568) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CUNCBar,IBasketActionBar,IServiceProvider,ITouchViewController,IDispatch,IInputObject,IListControlProvider,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 580) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
