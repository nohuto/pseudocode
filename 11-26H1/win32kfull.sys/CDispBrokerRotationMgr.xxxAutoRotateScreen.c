/*
 * XREFs of ?xxxAutoRotateScreen@CDispBrokerRotationMgr@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?RequestAsyncRefreshOrientation@CDispBrokerRotationMgr@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDispBrokerRotationMgr::xxxAutoRotateScreen(CDispBrokerRotationMgr *this)
{
  __int64 v2; // r8
  _BYTE v4[8]; // [rsp+30h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v5; // [rsp+38h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-28h] BYREF

  v4[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 18LL, 0LL, (__int64)&v5, (__int64)v4);
  CDispBrokerRotationMgr::RequestAsyncRefreshOrientation(this, v5, v2);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v4);
  return 0LL;
}
