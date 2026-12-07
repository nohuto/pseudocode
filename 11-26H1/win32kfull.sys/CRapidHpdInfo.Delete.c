/*
 * XREFs of ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 * Callers:
 *     ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     ?SessionCleanup@DesktopRecalc@@YAXXZ
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?RapidHpdComplete@DesktopRecalc@InputTraceLogging@@SAXW4InputTracing_DesktopRecalcRapidHpdResult@@IIIIU_GUID@@I@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?TraceLoggingRapidHpdComplete@@YAXIIIIIU_GUID@@IIIIIIH@Z
 */

void __fastcall CRapidHpdInfo::Delete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 UserSessionState; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // r8
  CMonitorTopology **v13; // rbx
  struct _GUID v14; // [rsp+70h] [rbp-18h] BYREF

  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v8 = *(_QWORD *)(UserSessionState + 72512);
  if ( v8 )
  {
    v9 = CMonitorTopology::CompareToCurrent(*(_QWORD *)(v8 + 40), 0LL, v6, v7);
    v10 = *(_QWORD *)(UserSessionState + 72512);
    v11 = v9;
    v14 = *(struct _GUID *)(v10 + 24);
    InputTraceLogging::DesktopRecalc::RapidHpdComplete(
      v4,
      *(unsigned int *)(*(_QWORD *)(UserSessionState + 72512) + 20LL),
      (unsigned int)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *(_DWORD *)v10,
      *(unsigned int *)(v10 + 16),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *(_DWORD *)(v10 + 8),
      (__int64)&v14,
      v9);
    v12 = *(_QWORD *)(UserSessionState + 72512);
    v14 = *(struct _GUID *)(v12 + 24);
    TraceLoggingRapidHpdComplete(
      v4,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 72512) + 20LL),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - **(_DWORD **)(UserSessionState + 72512),
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 72512) + 16LL),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *(_DWORD *)(v12 + 8),
      &v14,
      v11,
      0,
      0,
      0,
      0,
      0,
      1);
    v13 = *(CMonitorTopology ***)(UserSessionState + 72512);
    if ( v13 )
    {
      CMonitorTopology::Release(v13[5]);
      Win32FreePool(v13);
    }
    *(_QWORD *)(UserSessionState + 72512) = 0LL;
  }
}
