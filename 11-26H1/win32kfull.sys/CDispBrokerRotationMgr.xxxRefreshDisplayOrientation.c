/*
 * XREFs of ?xxxRefreshDisplayOrientation@CDispBrokerRotationMgr@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxRefreshDisplayOrientation@CRotationMgr@@UEAAXXZ
 */

void __fastcall CDispBrokerRotationMgr::xxxRefreshDisplayOrientation(CDispBrokerRotationMgr *this, __int64 a2)
{
  CRotationMgr::xxxRefreshDisplayOrientation(this, a2);
  CDispBrokerRotationMgr::RequestAsyncRefreshOrientation(this, 0LL);
}
