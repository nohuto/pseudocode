/*
 * XREFs of ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?xxxAutoRotateScreen@CDispBrokerRotationMgr@@UEAAJK@Z
 *     ?xxxRefreshDisplayOrientation@CDispBrokerRotationMgr@@UEAAXXZ
 *     ?xxxSetAutoRotationStateInternal@CDispBrokerRotationMgr@@UEAAJH@Z
 * Callees:
 *     ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 *     ?QueryAutoRotationState@CRotationMgr@@QEAA?AW4tagAR_STATE@@XZ
 */

void __fastcall CDispBrokerRotationMgr::RequestAsyncRefreshOrientation(
        CDispBrokerRotationMgr *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  unsigned int ActivePpiPreference; // ebx
  __int64 v5; // rdx
  unsigned int AutoRotationState; // eax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  ActivePpiPreference = CRotationMgr::GetActivePpiPreference(&v7, (__int64)a2);
  AutoRotationState = CRotationMgr::QueryAutoRotationState(this, v5);
  DispBrokerAsyncRefreshOrientation(AutoRotationState, v7, ActivePpiPreference, (__int64)a2);
}
