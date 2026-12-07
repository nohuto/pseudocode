/*
 * XREFs of _lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CompositionRefreshRateUnboost@Win32k@InputTraceLogging@@SAXXZ
 *     ?HandleRefreshRateUnboostTimer@KST@InputTraceLogging@@SAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     DCompositionBoostCompositionClockForInput
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx

  InputTraceLogging::KST::HandleRefreshRateUnboostTimer();
  v3 = *(_QWORD *)(W32GetUserSessionState(v2, v1) + 3096);
  CPushLock::AcquireLockExclusive((PULONG_PTR)(v3 + 88));
  if ( *(_BYTE *)(v3 + 104) )
  {
    *(_BYTE *)(v3 + 104) = 0;
    if ( (int)DCompositionBoostCompositionClockForInput(0LL) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 512);
    }
    InputTraceLogging::Win32k::CompositionRefreshRateUnboost();
  }
  CPushLock::ReleaseLock((PULONG_PTR)(v3 + 88));
}
