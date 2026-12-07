/*
 * XREFs of _lambda_cec98aec6b5aecdcca17e21ff76782a5_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_cec98aec6b5aecdcca17e21ff76782a5___::Invoke
 * Callees:
 *     ??$ExecutedFallbackTimerCallback@AEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAJ@Z
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NXZ
 *     CreationThreadDispatcher::RunAsync__lambda_0fe5419d9ccfd7db8908df32b2723140___
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_cec98aec6b5aecdcca17e21ff76782a5_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  char v4; // si
  char IsEnabled; // al
  volatile int *v6; // rbx
  __int64 v7[2]; // [rsp+20h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-20h]
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h]
  char v11; // [rsp+48h] [rbp-8h]
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
    v7,
    (__int64 *)a1);
  v7[1] = v3;
  v4 = *(_BYTE *)(a1 + 16);
  v8 = v4;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl);
  v6 = *(volatile int **)(*(_QWORD *)(a1 + 8) + 880LL);
  if ( IsEnabled )
  {
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
      &v9,
      v7);
    v10 = v3;
    v11 = v4;
    LODWORD(v12) = CreationThreadDispatcher::RunAsync__lambda_0fe5419d9ccfd7db8908df32b2723140___(v6, (__int64)&v9);
    GamingPosturePositionerTelemetryProvider::ExecutedFallbackTimerCallback<long &>((int *)&v12);
  }
  else
  {
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
      &v9,
      v7);
    v10 = v3;
    v11 = v4;
    CreationThreadDispatcher::RunAsync__lambda_0fe5419d9ccfd7db8908df32b2723140___(v6, (__int64)&v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v7);
}
