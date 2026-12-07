/*
 * XREFs of ?CreatePeriodicTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     ??0GamingPostureWeeklyTelemetry@@QEAA@XZ
 * Callees:
 *     ??$call@AEAV_lambda_dde458f71422ec207fa0d1766485f8dd_@@@?$factory_cache_entry@UThreadPoolTimer@Threading@System@Windows@winrt@@UIThreadPoolTimerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_dde458f71422ec207fa0d1766485f8dd_@@@Z
 *     ??R_lambda_dde458f71422ec207fa0d1766485f8dd_@@QEBA@AEBUIThreadPoolTimerStatics@Threading@System@Windows@winrt@@@Z
 */

__int64 *__fastcall winrt::Windows::System::Threading::ThreadPoolTimer::CreatePeriodicTimer(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_18092F678);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Threading::ThreadPoolTimer,winrt::Windows::System::Threading::IThreadPoolTimerStatics> )
  {
    _lambda_dde458f71422ec207fa0d1766485f8dd_::operator()(
      v5,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Threading::ThreadPoolTimer,winrt::Windows::System::Threading::IThreadPoolTimerStatics>);
    _InterlockedDecrement64(&qword_18092F678);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092F678);
    winrt::impl::factory_cache_entry<winrt::Windows::System::Threading::ThreadPoolTimer,winrt::Windows::System::Threading::IThreadPoolTimerStatics>::call<_lambda_dde458f71422ec207fa0d1766485f8dd_ &>(
      a1,
      a1,
      v5);
  }
  return a1;
}
