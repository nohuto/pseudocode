/*
 * XREFs of ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 * Callers:
 *     ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     InitVideo
 * Callees:
 *     ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 *     DispBrokerGetCurrentMode
 *     DrvDxgkConfigureKernelDisplayPolicy
 */

void __fastcall DispBrokerUpdateKernelDisplayPolicies(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int CurrentMode; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  DispBroker::DispBrokerClient::LoadRegistrySettings(*(DispBroker::DispBrokerClient **)(UserSessionState + 58144));
  CurrentMode = DispBrokerGetCurrentMode(v5, v4, v6);
  DrvDxgkConfigureKernelDisplayPolicy(1LL, CurrentMode != 0);
  DrvDxgkConfigureKernelDisplayPolicy(2LL, CurrentMode == 0);
  DrvDxgkConfigureKernelDisplayPolicy(3LL, CurrentMode <= 1);
  v11 = W32GetUserSessionState(v9, v8, v10);
  DrvDxgkConfigureKernelDisplayPolicy(4LL, *(unsigned __int8 *)(*(_QWORD *)(v11 + 58144) + 8LL));
  v15 = W32GetUserSessionState(v13, v12, v14);
  DrvDxgkConfigureKernelDisplayPolicy(5LL, *(unsigned __int8 *)(*(_QWORD *)(v15 + 58144) + 9LL));
}
