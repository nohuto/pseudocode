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

void __fastcall CRapidHpdInfo::Delete(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 UserSessionState; // rdi
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // r8
  CMonitorTopology **v9; // rbx
  struct _GUID v10; // [rsp+70h] [rbp-18h] BYREF

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *(_QWORD *)(UserSessionState + 72512);
  if ( v4 )
  {
    v5 = CMonitorTopology::CompareToCurrent(*(_QWORD *)(v4 + 40), 0LL);
    v6 = *(_QWORD *)(UserSessionState + 72512);
    v7 = v5;
    v10 = *(struct _GUID *)(v6 + 24);
    InputTraceLogging::DesktopRecalc::RapidHpdComplete(
      v2,
      *(unsigned int *)(*(_QWORD *)(UserSessionState + 72512) + 20LL),
      (unsigned int)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *(_DWORD *)v6,
      *(unsigned int *)(v6 + 16),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *(_DWORD *)(v6 + 8),
      (__int64)&v10,
      v5);
    v8 = *(_QWORD *)(UserSessionState + 72512);
    v10 = *(struct _GUID *)(v8 + 24);
    TraceLoggingRapidHpdComplete(
      v2,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 72512) + 20LL),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - **(_DWORD **)(UserSessionState + 72512),
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 72512) + 16LL),
      ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
    - *(_DWORD *)(v8 + 8),
      &v10,
      v7,
      0,
      0,
      0,
      0,
      0,
      1);
    v9 = *(CMonitorTopology ***)(UserSessionState + 72512);
    if ( v9 )
    {
      CMonitorTopology::Release(v9[5]);
      Win32FreePool(v9);
    }
    *(_QWORD *)(UserSessionState + 72512) = 0LL;
  }
}
