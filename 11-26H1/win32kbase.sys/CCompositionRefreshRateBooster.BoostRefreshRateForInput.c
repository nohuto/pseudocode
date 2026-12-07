/*
 * XREFs of ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 * Callers:
 *     ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 *     EvaluateMouseEventForCompositionFrameRateBoost
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ArmOrRearmRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@AEAAXI@Z
 *     ?CompositionRefreshRateBoost@Win32k@InputTraceLogging@@SAXI@Z
 *     ?IsInputProcessingActive@CInputThreadBase@@QEBA_NXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     DCompositionBoostCompositionClockForInput
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCompositionRefreshRateBooster::BoostRefreshRateForInput(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 UserSessionState; // rax
  unsigned int v6; // edi
  char v7; // si

  v3 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( CInputThreadBase::IsInputProcessingActive(*(CInputThreadBase **)(UserSessionState + 3096)) )
  {
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 541);
      }
      v6 = *(_DWORD *)(a1 + 36);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 32);
    }
    v7 = 0;
    CPushLock::AcquireLockExclusive((PULONG_PTR)a1);
    if ( *(_BYTE *)(a1 + 16) )
    {
      v7 = 1;
    }
    else
    {
      if ( (int)DCompositionBoostCompositionClockForInput(1LL) >= 0 )
      {
        *(_BYTE *)(a1 + 16) = 1;
        v7 = 1;
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 553);
      }
      InputTraceLogging::Win32k::CompositionRefreshRateBoost(v6);
    }
    CPushLock::ReleaseLock((PULONG_PTR)a1);
    if ( v7 )
    {
      CCompositionRefreshRateBooster::ArmOrRearmRefreshRateUnboostTimer((PULONG_PTR)a1, v6);
    }
  }
}
