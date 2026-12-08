/*
 * XREFs of ?WnfUnregisterCompleteCallback@DevicesCharmProjectionManager@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

void __fastcall DevicesCharmProjectionManager::WnfUnregisterCompleteCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x36u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 16LL))(a1);
}
