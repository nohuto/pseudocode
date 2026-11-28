/*
 * XREFs of ?s_ExpiryTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18059AC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTimedTileEventDispatcher::s_ExpiryTimerProc(
        PTP_CALLBACK_INSTANCE a1,
        void (*a2)(struct ITimedTileEventDispatcherProcessing *),
        PTP_TIMER a3)
{
  `anonymous namespace'::_ProcessTimerEventWithParam(
    (_anonymous_namespace_ *)lambda_d1256f0c92b8fa16507efa621dea68ca_::_helper_func_cdecl_,
    a2,
    a3);
}
