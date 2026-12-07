/*
 * XREFs of ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsForegroundWindow(const struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056);
  return v4 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL)
      && *(const struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20056) + 144LL) == a1;
}
