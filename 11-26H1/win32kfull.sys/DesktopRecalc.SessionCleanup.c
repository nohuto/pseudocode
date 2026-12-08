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
  __int64 v2; // rcx
  __int64 UserSessionState; // rbx
  CMonitorTopology *v4; // rcx
  CMonitorTopology *v5; // rcx

  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    CRapidHpdInfo::Delete(3LL, v1);
  }
  UserSessionState = W32GetUserSessionState(v2, v1);
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = *(CMonitorTopology **)(UserSessionState + 72536);
    if ( v4 )
    {
      CMonitorTopology::Release(v4);
      *(_QWORD *)(UserSessionState + 72536) = 0LL;
    }
  }
  else
  {
    v5 = *(CMonitorTopology **)(UserSessionState + 72496);
    if ( v5 )
    {
      CMonitorTopology::Release(v5);
    }
  }
}
