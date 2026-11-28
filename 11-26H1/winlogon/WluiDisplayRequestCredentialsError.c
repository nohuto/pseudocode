/*
 * XREFs of WluiDisplayRequestCredentialsError @ 0x14003EB50
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400606B0 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B100 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079C90 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 *     ClientWluirDisplayRequestCredentialsError @ 0x1400A8740 (ClientWluirDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WluiDisplayRequestCredentialsError(int a1, int a2, int a3, __int64 a4, int a5, _DWORD *a6)
{
  unsigned int v10; // edi
  int v11; // ebx
  int v12; // ecx

  *a6 = 0;
  v10 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v11 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v11 )
    return (unsigned int)ClientWluirDisplayRequestCredentialsError(v12, a1, a2, a3, a4, a5, (__int64)a6);
  return v10;
}
