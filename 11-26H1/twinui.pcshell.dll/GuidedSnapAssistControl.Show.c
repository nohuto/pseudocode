/*
 * XREFs of ?Show@GuidedSnapAssistControl@@QEAAXV?$shared_ptr@VGuidedSnapAssistData@@@std@@V?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 * Callees:
 *     ??$com_agile_copy@AEAV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@0@W4AgileReferenceOptions@@@Z
 *     ??$query@UISnapAssistCallback@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z
 *     ?open_helper@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@AEAA_NPEAU_GUID@@@Z
 *     ?SetIsControlDismissing@GuidedSnapAssistControl@@AEAAX_N@Z
 *     ?ShowGuidedSnapAssist_@CSnapComponentTelemetry@@QEAAXAEBURect@Foundation@Windows@winrt@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_017e4516d3db66192a06ba57bc482270___
 */

// Hidden C++ exception states: #wind=12
void __fastcall GuidedSnapAssistControl::Show(GuidedSnapAssistControl *this, _QWORD *a2, __int64 *a3, int a4)
{
  volatile signed __int32 *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  volatile signed __int32 **v11; // rbx
  volatile signed __int32 *v12; // rax
  const char *v13; // r9
  __int64 v14; // rbx
  volatile signed __int32 *v15; // rcx
  std::_Ref_count_base *v16; // rcx
  void *v17; // [rsp+28h] [rbp-59h] BYREF
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-51h] BYREF
  int v19; // [rsp+38h] [rbp-49h] BYREF
  __int64 v20; // [rsp+40h] [rbp-41h] BYREF
  IAgileReference *v21; // [rsp+48h] [rbp-39h] BYREF
  __int64 v22; // [rsp+50h] [rbp-31h] BYREF
  std::_Ref_count_base *v23; // [rsp+58h] [rbp-29h]
  volatile signed __int32 *v24; // [rsp+60h] [rbp-21h] BYREF
  __int128 v25; // [rsp+68h] [rbp-19h] BYREF
  void **v26; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v27[48]; // [rsp+80h] [rbp-1h] BYREF
  volatile signed __int32 *v28; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  volatile signed __int32 *v30; // [rsp+E8h] [rbp+67h] BYREF
  _QWORD *v31; // [rsp+F0h] [rbp+6Fh]
  __int64 *v32; // [rsp+F8h] [rbp+77h]

  v32 = a3;
  v31 = a2;
  v25 = *(_OWORD *)(*a2 + 24LL);
  if ( CSnapComponentTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<CSnapComponentTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
    CSnapComponentTelemetry::ShowGuidedSnapAssist_(v10, &v25, a4);
  }
  v30 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::open_helper(&v30, v8);
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::ensure_data(&v30);
  v26 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v27,
    (struct wil::details::IFailureCallback *)&v26,
    0LL,
    1);
  v12 = *v11;
  v28 = v12;
  if ( v12 )
  {
    _InterlockedIncrement(v12 + 74);
  }
  GuidedSnapAssistControl::SetIsControlDismissing((RTL_SRWLOCK *)this);
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::query<ISnapAssistCallback>(
    (struct IWeakReference **)this + 4,
    &v17);
  if ( !v17 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      v13);
  }
  wil::com_agile_copy<wil::com_ptr_t<ISnapAssistCallback,wil::err_exception_policy> &>(
    &ppAgileReference,
    (IUnknown **)&v17);
  v14 = *a3;
  *(_QWORD *)&v25 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  }
  v19 = a4;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    &v20,
    (struct IInspectable *)*a3);
  v21 = ppAgileReference;
  if ( ppAgileReference )
  {
    ((void (__fastcall *)(IAgileReference *))ppAgileReference->lpVtbl->AddRef)(ppAgileReference);
  }
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(&v22, a2);
  v15 = *tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::ensure_data(&v30);
  v24 = v15;
  if ( v15 )
  {
    _InterlockedIncrement(v15 + 74);
  }
  GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_017e4516d3db66192a06ba57bc482270___(
    (__int64)this,
    (__int64)&v19);
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v24);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( ppAgileReference )
  {
    ((void (__fastcall *)(IAgileReference *))ppAgileReference->lpVtbl->Release)(ppAgileReference);
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v28);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v30);
  v16 = (std::_Ref_count_base *)a2[1];
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a3);
}
