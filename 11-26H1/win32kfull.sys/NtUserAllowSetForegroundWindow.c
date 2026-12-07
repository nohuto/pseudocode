/*
 * XREFs of NtUserAllowSetForegroundWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

LOGICAL NtUserAllowSetForegroundWindow(ULONG ProcessId)
{
  const struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  LOGICAL v11; // ebx

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  LOBYTE(v6) = IAMThreadAccessGranted(v2, v3, v4, v5);
  v7 = _AllowSetForegroundWindow(ProcessId, v6 != 0 ? 3 : 0) - 2;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      v11 = 1;
      goto LABEL_4;
    }
    v10 = 87;
  }
  else
  {
    v10 = 5;
  }
  UserSetLastError(v10);
  v11 = 0;
LABEL_4:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v11;
}
