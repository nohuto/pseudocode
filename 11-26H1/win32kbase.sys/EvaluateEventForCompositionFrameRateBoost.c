/*
 * XREFs of EvaluateEventForCompositionFrameRateBoost
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 */

void __fastcall EvaluateEventForCompositionFrameRateBoost(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3096) )
  {
    v7 = 0LL;
    LODWORD(v7) = 2;
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    CCompositionRefreshRateBooster::EvaluateEventForCompositionFrameRateBoost(
      (CCompositionRefreshRateBooster *)(*(_QWORD *)(UserSessionState + 3096) + 88LL),
      (const struct InputHelper::CompositionFrameRateBoostCandidateEvent *)&v7);
  }
}
