/*
 * XREFs of ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$QueueTask@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicabilityCacheMonitor::RuntimeClassInitialize(_TP_WAIT ***this, __int64 a2)
{
  __int64 v3; // rdx
  wil::details *v4; // rcx
  wil::details *Event; // rbp
  __int64 v6; // r8
  const char *v7; // r9
  const char *v8; // r9
  char *v9; // rdi
  int take_hevent_ownership; // ebx
  __int64 v11; // rdx
  void *v13; // rdx
  int v14[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-90h] BYREF
  void **v16; // [rsp+30h] [rbp-88h] BYREF
  void ***v17; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Windows::Internal::ComTaskPool::QueueTask<_lambda_5e2948d17347e19206ae2c4a46c770c7_>((__int64)this, a2);
  v16 = &wistd::__function::__func<_lambda_1440ad00aecfc62cef9a027d69052829_,void (void)>::`vftable';
  v17 = &v16;
  *(_QWORD *)v14 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
LABEL_3:
    v9 = (char *)(this + 2);
    take_hevent_ownership = wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_take_hevent_ownership(
                              this + 2,
                              Event,
                              (__int64)v15,
                              v8);
    goto LABEL_4;
  }
  take_hevent_ownership = wil::details::GetLastErrorFailHr(v4, v3, v6, v7);
  Event = 0LL;
  if ( take_hevent_ownership >= 0 )
  {
    goto LABEL_3;
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)v14,
    v13);
  v9 = (char *)(this + 2);
LABEL_4:
  if ( v17 )
  {
    ((void (__fastcall *)(void ***))(*v17)[3])(v17);
  }
  if ( take_hevent_ownership < 0 )
  {
    v11 = 43LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
      (const char *)(unsigned int)take_hevent_ownership);
    return (unsigned int)take_hevent_ownership;
  }
  take_hevent_ownership = RegisterScaleChangeEvent(*(_QWORD *)(*(_QWORD *)v9 + 120LL), (__int64)(this + 3));
  if ( take_hevent_ownership < 0 )
  {
    v11 = 44LL;
    goto LABEL_8;
  }
  return 0LL;
}
