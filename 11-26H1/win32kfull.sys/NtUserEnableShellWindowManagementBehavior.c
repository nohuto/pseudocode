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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  int v10; // r15d
  int v11; // eax
  __int64 v12; // rdx
  ShellWindowManagement *v13; // rcx
  int v14; // edi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v2 = Param2;
  v3 = Param1;
  EnterCrit(0LL, 0LL);
  v4 = 0;
  v6 = PtiCurrent();
  v9 = *((_QWORD *)v6 + 61);
  v10 = *(_DWORD *)(v9 + 5488);
  if ( (v2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7721);
  }
  LOBYTE(v11) = IAMThreadAccessGranted(v6, v5, v7, v8);
  if ( !v11 )
  {
    v16 = 5;
LABEL_11:
    UserSetLastError(v16);
    UserSessionSwitchLeaveCrit(v18, v17);
    return 0;
  }
  if ( (v2 & 0x8FFFF800) != 0 )
  {
    v16 = 87;
    goto LABEL_11;
  }
  v14 = v2 & v3 | v10 & ~v3;
  if ( !v14 || ShellWindowManagement::Registered(v13) )
  {
    *(_DWORD *)(v9 + 5488) = v14;
    v4 = 1;
  }
  else
  {
    *(_DWORD *)(v9 + 5488) = 0;
    UserSetLastError(5023);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v4;
}
