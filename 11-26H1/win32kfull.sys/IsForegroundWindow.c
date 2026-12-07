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

bool __fastcall IsForegroundWindow(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
  return v5 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)
      && *(const struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20056) + 144LL) == a1;
}
