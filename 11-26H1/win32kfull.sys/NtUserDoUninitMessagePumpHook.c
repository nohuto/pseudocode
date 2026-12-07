/*
 * XREFs of NtUserDoUninitMessagePumpHook
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentProcessUserGlobals@@YAPEAU_tagWIN32KUSERSESSIONSTATE@@XZ
 */

LOGICAL NtUserDoUninitMessagePumpHook(void)
{
  __int64 v0; // rcx
  LOGICAL v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // eax

  EnterCrit(0LL, 0LL);
  v1 = 0;
  v2 = *((_QWORD *)GetCurrentProcessUserGlobals(v0) + 2);
  v3 = *(_QWORD *)(v2 + 480);
  v4 = *(_DWORD *)(v3 + 28);
  if ( v4 > 0 )
  {
    v1 = 1;
    *(_DWORD *)(v3 + 28) = v4 - 1;
  }
  UserSessionSwitchLeaveCrit(v2, v3);
  return v1;
}
