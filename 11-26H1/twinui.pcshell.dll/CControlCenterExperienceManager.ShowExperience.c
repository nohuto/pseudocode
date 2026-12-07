/*
 * XREFs of ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ControlCenterDisabledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ControlCenterDisabledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ControlCenterDisabledTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ControlCenterDisabledTest@@U1@@details@tip2@@@1@XZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ControlCenterLaunchSkippedDueToPolicy@ControlCenterTelemetry@ControlCenterUITelemetry@@SAXXZ
 *     ?ControlCenterLaunchSkippedDueToShellNotReady@ControlCenterTelemetry@ControlCenterUITelemetry@@SAXXZ
 *     ?ControlCenterPage_PrelaunchFailed@ControlCenterTelemetry@ControlCenterUITelemetry@@SAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ControlCenterDisabledTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ControlCenterDisabledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?IsControlCenterDisabledByPolicy@CControlCenterExperienceManager@@AEAA_NXZ
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     _lambda_7cda3902acab0021de222adf02ff166b_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::ShowExperience(CControlCenterExperienceManager *this)
{
  volatile signed __int32 **v2; // rax
  CControlCenterExperienceManager *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(); // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  int v10; // eax
  __int64 v11; // rdx
  _BOOL8 v12; // rdx
  __int128 v14; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  volatile signed __int32 *v16; // [rsp+50h] [rbp+20h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp+28h] BYREF

  if ( *((_DWORD *)this + 40) != 2 )
  {
    v16 = 0LL;
    v2 = tip2::tip_test<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>>::ensure_data(&v16);
    tip2::details::shared_data<1,0,0>::start((__int64)(*v2 + 2), &v14);
    if ( CControlCenterExperienceManager::IsControlCenterDisabledByPolicy(v3) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>>::operator->(
                    &v16,
                    &v17)
      + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>>::~test_data_control<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>>(&v17);
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>>::operator->(
                    &v16,
                    &v17)
      + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>>::~test_data_control<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>>(&v17);
      ControlCenterUITelemetry::ControlCenterTelemetry::ControlCenterLaunchSkippedDueToPolicy(v5);
      ControlCenterUITelemetry::ControlCenterTelemetry::ControlCenterLaunchSkippedDueToPolicy(v6);
      v7 = -2147023636;
LABEL_16:
      wil::com_ptr_t<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>,wil::err_returncode_policy>(&v16);
      return v7;
    }
    if ( !*((_BYTE *)this + 452) )
    {
      ControlCenterUITelemetry::ControlCenterTelemetry::ControlCenterLaunchSkippedDueToShellNotReady(v4);
      v7 = -2147418113;
      goto LABEL_16;
    }
    if ( !*((_QWORD *)this + 81) )
    {
      v8 = lambda_7cda3902acab0021de222adf02ff166b_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___();
      ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)v8, this, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 81,
        ThreadpoolTimer);
      ThreadpoolHelpers::SetRelativeThreadpoolTimerInMilliseconds(
        *((ThreadpoolHelpers **)this + 81),
        (struct _TP_TIMER *)0x2710,
        0);
    }
    if ( *((_QWORD *)this + 18) )
    {
      v10 = CControlCenterExperienceManager::PositionView(this);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 1142LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_16;
      }
    }
    if ( *((_BYTE *)this + 771) )
    {
      *((_BYTE *)this + 771) = 0;
      ControlCenterUITelemetry::ControlCenterTelemetry::ControlCenterPage_PrelaunchFailed(v4);
    }
    v12 = *((_BYTE *)this + 769) == 0;
    *((_BYTE *)this + 769) = 1;
    v10 = CSingleViewShellExperience::Show(
            (__int64)this + 120,
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v12);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 1155LL;
      goto LABEL_15;
    }
    if ( v16 )
    {
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v16 + 2));
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ControlCenterDisabledTest,_tip_ControlCenterDisabledTest>,wil::err_returncode_policy>(&v16);
  }
  return 0LL;
}
