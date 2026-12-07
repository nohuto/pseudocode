/*
 * XREFs of ??0CPlayToReceiverManager@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??1SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 *     ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_
 */

// Hidden C++ exception states: #wind=1
CPlayToReceiverManager *__fastcall CPlayToReceiverManager::CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  WNF_USER_SUBSCRIPTION ***v4; // rax
  bool v5; // zf
  struct IUnknown v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v8[2]; // [rsp+30h] [rbp-D8h] BYREF
  Concurrency::details::_RefCounter *v9; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v11[13]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v12; // [rsp+B8h] [rbp-50h]
  volatile signed __int32 *v13[42]; // [rsp+C8h] [rbp-40h] BYREF

  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *v2 = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 4) = 0LL;
  v3 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"SubscribeToShellReadyWnfActivity");
  v13[0] = (volatile signed __int32 *)&PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::`vftable';
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::StartActivity((PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *)v13);
  v7.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  if ( (int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::GetWeakReference(
              (__int64)v2,
              &v7) < 0 )
  {
    goto LABEL_8;
  }
  v8[0] = (__int64)v7.lpVtbl;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v8);
  v8[1] = (__int64)this;
  v12 = 0LL;
  v12 = wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl_void__(
          v11,
          v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
  v4 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (WNF_USER_SUBSCRIPTION ***)&v9,
         &WNF_SHEL_IMMERSIVE_SHELL_RUNNING,
         (__int64)v10,
         0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)this + 5,
    (Concurrency::details::_RefCounter **)v4);
  if ( v9 )
  {
    Concurrency::details::_RefCounter::_Destroy(v9);
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v10);
  v5 = *v3 == 0LL;
  if ( !*v3 )
  {
    CPlayToReceiverManager::_OnShellRunning(this, &v7);
LABEL_8:
    v5 = *v3 == 0LL;
  }
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop(
    (PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *)v13,
    !v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::~SubscribeToShellReadyWnfActivity(v13);
  return this;
}
