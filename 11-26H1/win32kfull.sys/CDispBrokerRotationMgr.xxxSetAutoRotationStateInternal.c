/*
 * XREFs of ?xxxSetAutoRotationStateInternal@CDispBrokerRotationMgr@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxSetAutoRotationStateInternal@CRotationMgr@@UEAAJH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDispBrokerRotationMgr::xxxSetAutoRotationStateInternal(CDispBrokerRotationMgr *this, int a2)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // r8
  _BYTE v8[8]; // [rsp+30h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // [rsp+38h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-28h] BYREF

  v8[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 75LL, 0LL, (__int64)&v9, (__int64)v8);
  v4 = v9;
  v5 = CRotationMgr::xxxSetAutoRotationStateInternal(this, a2);
  CDispBrokerRotationMgr::RequestAsyncRefreshOrientation(this, v4, v6);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v8);
  return v5;
}
