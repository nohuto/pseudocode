/*
 * XREFs of ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x1800D50E4
 * Callers:
 *     ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D4A64 (--$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJ$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800D52D8 (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x1800D5440 (--1-$function@$$A6AXXZ@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CApplicabilityCacheMonitor::RuntimeClassInitialize(CApplicabilityCacheMonitor *this)
{
  Windows::Internal::ComTaskPool::CRemoteTask *v2; // rdi
  Windows::Internal::ComTaskPool::CRemoteTask *v3; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // rbx
  DWORD CurrentThreadId; // eax
  volatile int *v6; // rdx
  int v7; // ebx
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v12; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v13[14]; // [rsp+40h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v2 = 0LL;
  v3 = (Windows::Internal::ComTaskPool::CRemoteTask *)operator new(
                                                        0x18uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v3);
    v2 = v4;
    *(_QWORD *)v4 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_50b5d4f3f0cd83c1591cc8691fe626cb_>::`vftable';
  }
  v12 = v2;
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, (IUnknown *)v2, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12, v6);
  v13[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_40837411ba211844071880190c9fb0bb_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v13[12] = v13;
  v7 = wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
         (char *)this + 16,
         v13);
  wistd::function<void (void)>::~function<void (void)>(v13);
  if ( v7 < 0 )
  {
    v10 = (unsigned int)v7;
    v11 = 43LL;
  }
  else
  {
    v8 = RegisterScaleChangeEvent(*(_QWORD *)(*((_QWORD *)this + 2) + 104LL), (char *)this + 24);
    v7 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v10 = (unsigned int)v8;
    v11 = 44LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
    (const char *)v10);
  return (unsigned int)v7;
}
