/*
 * XREFs of NtUserEnableShellWindowManagementBehavior
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Registered@ShellWindowManagement@@YA_NXZ
 *     IAMThreadAccessGranted
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

LOGICAL NtUserEnableShellWindowManagementBehavior(ULONG_PTR Param1, ULONG_PTR Param2)
{
  int v2; // r14d
  int v3; // ebp
  LOGICAL v4; // ebx
  __int64 v5; // rdx
  struct tagTHREADINFO *v6; // rdi
  __int64 v7; // rsi
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rdx
  ShellWindowManagement *v11; // rcx
  int v12; // edi
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v2 = Param2;
  v3 = Param1;
  EnterCrit(0LL, 0LL);
  v4 = 0;
  v6 = PtiCurrent();
  v7 = *((_QWORD *)v6 + 61);
  v8 = *(_DWORD *)(v7 + 5488);
  if ( (v2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7721);
  }
  LOBYTE(v9) = IAMThreadAccessGranted(v6, v5);
  if ( !v9 )
  {
    v14 = 5;
LABEL_11:
    UserSetLastError(v14);
    UserSessionSwitchLeaveCrit(v16, v15);
    return 0;
  }
  if ( (v2 & 0x8FFFF800) != 0 )
  {
    v14 = 87;
    goto LABEL_11;
  }
  v12 = v2 & v3 | v8 & ~v3;
  if ( !v12 || ShellWindowManagement::Registered(v11) )
  {
    *(_DWORD *)(v7 + 5488) = v12;
    v4 = 1;
  }
  else
  {
    *(_DWORD *)(v7 + 5488) = 0;
    UserSetLastError(5023);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
