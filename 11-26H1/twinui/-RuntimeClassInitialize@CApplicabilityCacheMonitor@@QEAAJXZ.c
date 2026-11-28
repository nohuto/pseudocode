/*
 * XREFs of ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x180012FB4
 * Callers:
 *     ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180012F04 (--$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800128D8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800128F8 (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_w.c)
 *     ??$QueueTask@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@Z @ 0x1800135C0 (--$QueueTask@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800EEE88 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CApplicabilityCacheMonitor::RuntimeClassInitialize(wil::details **this)
{
  wil::details *v2; // rcx
  wil::details *Event; // rbp
  const char *v4; // r9
  char *v5; // rdi
  int take_hevent_ownership; // ebx
  __int64 v7; // rdx
  void *v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-90h] BYREF
  void **v12; // [rsp+30h] [rbp-88h] BYREF
  void ***v13; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Windows::Internal::ComTaskPool::QueueTask<_lambda_5e2948d17347e19206ae2c4a46c770c7_>();
  v12 = &wistd::__function::__func<_lambda_1440ad00aecfc62cef9a027d69052829_,void (void)>::`vftable';
  v13 = &v12;
  *(_QWORD *)v10 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
LABEL_3:
    v5 = (char *)(this + 2);
    take_hevent_ownership = wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
                              this + 2,
                              Event,
                              (__int64)v11,
                              v4);
    goto LABEL_4;
  }
  take_hevent_ownership = wil::details::GetLastErrorFailHr(v2);
  Event = 0LL;
  if ( take_hevent_ownership >= 0 )
    goto LABEL_3;
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)v10,
    v9);
  v5 = (char *)(this + 2);
LABEL_4:
  if ( v13 )
    ((void (__fastcall *)(void ***))(*v13)[3])(v13);
  if ( take_hevent_ownership < 0 )
  {
    v7 = 43LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
      (const char *)(unsigned int)take_hevent_ownership,
      v10[0]);
    return (unsigned int)take_hevent_ownership;
  }
  take_hevent_ownership = RegisterScaleChangeEvent(*(_QWORD *)(*(_QWORD *)v5 + 120LL), this + 3);
  if ( take_hevent_ownership < 0 )
  {
    v7 = 44LL;
    goto LABEL_8;
  }
  return 0LL;
}
