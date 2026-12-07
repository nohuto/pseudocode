/*
 * XREFs of ?IsForegroundWindowWithThreadCheck@@YA_NPEBUtagWND@@PEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsForegroundWindowWithThreadCheck(
        const struct tagWND *a1,
        const struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
  return *((_QWORD *)a2 + 58) == v8
      && a1 == *(const struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20056) + 144LL);
}
