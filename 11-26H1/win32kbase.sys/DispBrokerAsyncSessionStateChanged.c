/*
 * XREFs of ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     UserThreadCallout
 *     xxxRemoteConnect
 * Callees:
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___
 */

__int64 __fastcall DispBrokerAsyncSessionStateChanged(
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *const a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  DispBrokerUpdateKernelDisplayPolicies((__int64)a1, a2, a3);
  W32GetUserSessionState(v5, v4);
  return DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___(v6, a1);
}
