/*
 * XREFs of ?SessionCleanup@DesktopRecalc@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DesktopRecalc::SessionCleanup(DesktopRecalc *this)
{
  __int64 v1; // rdx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 UserSessionState; // rbx
  CMonitorTopology *v6; // rcx
  CMonitorTopology *v7; // rcx

  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    CRapidHpdInfo::Delete(3LL, v1, v3, v4);
  }
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(CMonitorTopology **)(UserSessionState + 72536);
    if ( v6 )
    {
      CMonitorTopology::Release(v6);
      *(_QWORD *)(UserSessionState + 72536) = 0LL;
    }
  }
  else
  {
    v7 = *(CMonitorTopology **)(UserSessionState + 72496);
    if ( v7 )
    {
      CMonitorTopology::Release(v7);
    }
  }
}
