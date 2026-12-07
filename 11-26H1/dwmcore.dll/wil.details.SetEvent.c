/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z
 * Callers:
 *     ??1CComputeScribbleScheduler@@QEAA@XZ
 *     ?OnShutdown@CComposition@@QEAAXXZ
 *     ?RequestCursorUpdate@CGlobalMit@@UEAAXXZ
 *     ?ResetMmcss@CGlobalMit@@UEAAJXZ
 *     ?Run@CKstBase@@AEAAKXZ
 *     ?SetupWakeupFence@CComputeScribbleScheduler@@AEAAJAEBUScribbleFrame@1@@Z
 *     ?Stop@CKstBase@@QEAAXXZ
 *     ?TriggerMmcss@CKst@@QEAAJXZ
 *     ?UpdateDelayedWorkStatus@CComposition@@QEAAXXZ
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D8,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      v2);
  }
}
