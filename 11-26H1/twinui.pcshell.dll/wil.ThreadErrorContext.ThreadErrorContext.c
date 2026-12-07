/*
 * XREFs of ??0ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??1AssistantLightManager@Lighting@TwinUI@@QEAA@XZ
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?SubscribeToWNF@CCortanaWNFService@Cortana@TwinUI@@UEAAJPEAVICortanaWNFNotification@23@_N@Z
 *     wil::details::RunFeatureDispatch__lambda_203a32cbd1766f67226f85b07542c037__&_
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 */

wil::ThreadErrorContext *__fastcall wil::ThreadErrorContext::ThreadErrorContext(wil::ThreadErrorContext *this)
{
  wil::ThreadErrorContext *v1; // rbx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  int v3; // ecx
  __int64 v4; // rax

  v1 = this;
  LOBYTE(this) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(this);
  *(_QWORD *)v1 = ThreadLocalDataCache;
  *((_QWORD *)v1 + 1) = 0LL;
  if ( ThreadLocalDataCache )
  {
    *((_DWORD *)v1 + 3) = *((_DWORD *)ThreadLocalDataCache + 4);
    v3 = **((_DWORD **)ThreadLocalDataCache + 1);
    v4 = *(_QWORD *)v1;
    *((_DWORD *)v1 + 2) = v3;
    *(_DWORD *)(v4 + 16) = v3;
  }
  return v1;
}
