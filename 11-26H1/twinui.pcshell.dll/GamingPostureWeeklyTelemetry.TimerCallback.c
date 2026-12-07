/*
 * XREFs of ?TimerCallback@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_a0ea25616abfca31e2c3d9e518d48c8b___::Invoke
 * Callees:
 *     ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 *     _anonymous_namespace_::GetConfigurationValue___int64_
 */

void GamingPostureWeeklyTelemetry::TimerCallback(void)
{
  __int64 ticks; // rbx

  ticks = _Xtime_get_ticks();
  if ( ticks >= 10000000 * (anonymous_namespace_::GetConfigurationValue___int64_() + 604800) )
  {
    GamingPostureWeeklyTelemetry::LogTelemetry();
  }
}
