/*
 * XREFs of WluiDisplayRequestCredentialsError
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ClientWluirDisplayRequestCredentialsError
 *     WluiiWaitForServer
 */

__int64 __fastcall WluiDisplayRequestCredentialsError(int a1, int a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  unsigned int v10; // edi
  int v11; // ebx
  __int64 v12; // rcx

  *a6 = 0;
  v10 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v11 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v11 )
  {
    return (unsigned int)ClientWluirDisplayRequestCredentialsError(v12, a1, a2, a3, a4, a5, (__int64)a6).Pointer;
  }
  return v10;
}
