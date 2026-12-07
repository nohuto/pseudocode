/*
 * XREFs of ?InitializeKeyboardGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     ApiSetEditionGetExecutionEvironment
 */

__int64 __fastcall InitializeKeyboardGlobals(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  int ExecutionEvironment; // eax
  __int128 v5; // [rsp+20h] [rbp-20h]

  *(_QWORD *)&v5 = 0x3000C00010004LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  *((_QWORD *)&v5 + 1) = 104LL;
  *(_OWORD *)(UserSessionState + 13840) = v5;
  *(_QWORD *)(UserSessionState + 13856) = 0xFA00020000LL;
  *(_DWORD *)(UserSessionState + 13864) = 65536030;
  *(_QWORD *)(UserSessionState + 14984) = &unk_1402668A0;
  *(_DWORD *)(UserSessionState + 15292) = -1;
  *(_DWORD *)(UserSessionState + 15296) = -1;
  *(_DWORD *)(UserSessionState + 13884) = 15;
  *(_DWORD *)(UserSessionState + 13924) = -1;
  *(_DWORD *)(UserSessionState + 14992) = 9502864;
  *(_DWORD *)(UserSessionState + 15044) = 1;
  *(_QWORD *)(UserSessionState + 15304) = -1LL;
  *(_WORD *)(UserSessionState + 15341) = 4359;
  ExecutionEvironment = ApiSetEditionGetExecutionEvironment(-1LL);
  *(_BYTE *)(UserSessionState + 15067) = 0;
  *(_BYTE *)(UserSessionState + 15512) = ExecutionEvironment == 2;
  return 0LL;
}
