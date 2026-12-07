/*
 * XREFs of NtUserDwmKernelStartup
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     UserSetLastError
 *     UserSetLastStatus
 */

__int64 NtUserDwmKernelStartup()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rbx
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  NTSTATUS started; // eax

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  if ( !(unsigned int)IsCurrentProcessDwm(v1, v0, v2, v3) )
  {
    v5 = 5;
LABEL_10:
    UserSetLastError(v5);
    goto LABEL_11;
  }
  v6 = *((_QWORD *)PtiCurrent() + 61);
  if ( !v6 || (v8 = *(_QWORD *)(v6 + 8)) == 0 )
  {
    v5 = 87;
    goto LABEL_10;
  }
  v9 = *(unsigned int *)(*(_QWORD *)v8 + 64LL);
  if ( (v9 & 1) != 0 || (started = zzzDwmStartRedirection(), started >= 0) )
  {
    v4 = 1LL;
  }
  else
  {
    UserSetLastStatus(started, 1);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v9, v7);
  return v4;
}
