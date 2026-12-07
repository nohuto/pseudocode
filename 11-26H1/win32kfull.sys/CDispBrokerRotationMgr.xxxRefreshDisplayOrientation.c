/*
 * XREFs of ?xxxRefreshDisplayOrientation@CDispBrokerRotationMgr@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxRefreshDisplayOrientation@CRotationMgr@@UEAAXXZ
 */

void __fastcall CDispBrokerRotationMgr::xxxRefreshDisplayOrientation(CDispBrokerRotationMgr *this, int a2, __int64 a3)
{
  __int64 v4; // r8

  CRotationMgr::xxxRefreshDisplayOrientation(this, a2, a3);
  CDispBrokerRotationMgr::RequestAsyncRefreshOrientation(this, 0LL, v4);
}
