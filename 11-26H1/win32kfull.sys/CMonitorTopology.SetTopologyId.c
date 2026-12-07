/*
 * XREFs of ?SetTopologyId@CMonitorTopology@@QEAAXXZ
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMonitorTopology::SetTopologyId(CMonitorTopology *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  bool v10; // zf
  int v11; // ebx

  if ( *((_DWORD *)this + 3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 204);
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3, a4) + 21040);
  v9 = *(_DWORD *)(v6 + 7500);
  v10 = v9 == -1;
  v11 = v9 + 1;
  *((_DWORD *)this + 3) = v11;
  if ( v10 )
  {
    v11 = 1;
    *((_DWORD *)this + 3) = 1;
  }
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 21040) + 7500LL) = v11;
}
