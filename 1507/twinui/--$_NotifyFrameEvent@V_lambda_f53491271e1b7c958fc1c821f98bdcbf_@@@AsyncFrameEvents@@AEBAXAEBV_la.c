/*
 * XREFs of ??$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@Z @ 0x1800977D4
 * Callers:
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180097FA0 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098020 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800980A0 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z @ 0x18038D740 (-OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z.c)
 *     ?LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1803964E0 (-LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ @ 0x180396C30 (-v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003A440 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009AD90 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@U.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_UNKNOWN **__fastcall AsyncFrameEvents::_NotifyFrameEvent<_lambda_f53491271e1b7c958fc1c821f98bdcbf_>(
        IUnknown_vtbl **a1)
{
  _UNKNOWN **result; // rax
  CMultitaskingViewFrame *v2; // rdi
  IUnknown_vtbl *v4; // rbx
  unsigned int ControllerApartment; // ebp
  IUnknown *v6; // rsi
  IUnknown *v7; // rax
  IUnknown *v8; // r14
  DWORD CurrentThreadId; // eax
  volatile int *v10; // rdx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbp
  __int64 (__fastcall *v12)(CMultitaskingViewFrame *); // rsi
  __int64 (__fastcall *v13)(CMultitaskingViewFrame *); // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = (CMultitaskingViewFrame *)a1[1];
  if ( v2 && *a1 )
  {
    (*(void (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    if ( *a1 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v4->QueryInterface + 1))(v4);
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v4);
    (*(void (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v2 + 8LL))(v2);
    if ( v4 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v4->QueryInterface + 1))(v4);
    v6 = 0LL;
    v7 = (IUnknown *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v7);
      v8->__vftable = (IUnknown_vtbl *)&Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6185ddc735ea488847c82298d4da5628_>::`vftable';
      v8[2].__vftable = (IUnknown_vtbl *)v2;
      (*(void (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v2 + 8LL))(v2);
      v8[3].__vftable = v4;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8[3]);
      v6 = v8;
    }
    CurrentThreadId = GetCurrentThreadId();
    Windows::Internal::ComTaskPool::RunTask(ControllerApartment, 0, CurrentThreadId, 0, v6, 0LL);
    if ( v6 )
    {
      Release = v6->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (Windows::Internal::ComTaskPool::CRemoteTask *)v6,
          v10);
      else
        ((void (__fastcall *)(IUnknown *))Release)(v6);
    }
    if ( v4 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v4->QueryInterface + 2))(v4);
    v12 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v2 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      v12(v2);
    if ( v4 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v4->QueryInterface + 2))(v4);
    v13 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v2 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return (_UNKNOWN **)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      return (_UNKNOWN **)v13(v2);
  }
  return result;
}
