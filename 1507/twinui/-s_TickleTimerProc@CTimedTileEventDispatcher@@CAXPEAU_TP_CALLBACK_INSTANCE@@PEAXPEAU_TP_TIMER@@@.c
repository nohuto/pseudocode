/*
 * XREFs of ?s_TickleTimerProc@CTimedTileEventDispatcher@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18059ACA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTimedTileEventDispatcher::s_TickleTimerProc(
        PTP_CALLBACK_INSTANCE a1,
        void (*a2)(struct ITimedTileEventDispatcherProcessing *),
        PTP_TIMER a3)
{
  `anonymous namespace'::_ProcessTimerEventWithParam(
    (_anonymous_namespace_ *)lambda_bdd256405644adb4acc94cf084a1b507_::_helper_func_cdecl_,
    a2,
    a3);
}
