/*
 * XREFs of NtUserDoInitMessagePumpHook
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentProcessUserGlobals@@YAPEAU_tagWIN32KUSERSESSIONSTATE@@XZ
 */

LOGICAL NtUserDoInitMessagePumpHook(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rdx

  EnterCrit(0LL, 0LL);
  v1 = *((_QWORD *)GetCurrentProcessUserGlobals(v0) + 2);
  v2 = *(_QWORD *)(v1 + 480);
  ++*(_DWORD *)(v2 + 28);
  UserSessionSwitchLeaveCrit(v1, v2);
  return 1;
}
