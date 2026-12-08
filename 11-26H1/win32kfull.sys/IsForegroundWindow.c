/*
 * XREFs of ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?IncVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::operator()
 * Callees:
 *     <none>
 */

bool __fastcall IsForegroundWindow(const struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056);
  return v3 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)
      && *(const struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 20056) + 144LL) == a1;
}
