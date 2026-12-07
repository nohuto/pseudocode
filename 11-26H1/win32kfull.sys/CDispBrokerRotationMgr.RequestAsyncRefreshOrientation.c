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
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        __int64 a3)
{
  unsigned int ActivePpiPreference; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int AutoRotationState; // eax
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  ActivePpiPreference = CRotationMgr::GetActivePpiPreference(&v10, (int)a2, a3);
  AutoRotationState = CRotationMgr::QueryAutoRotationState(this, v6, v7, v8);
  DispBrokerAsyncRefreshOrientation(AutoRotationState, v10, ActivePpiPreference, (__int64)a2);
}
