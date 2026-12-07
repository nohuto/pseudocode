/*
 * XREFs of _CEffectCompilationTask::Initialize_::_2_::_lambda_1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?Compile_WorkerThread@CEffectCompilationTask@@AEAAXXZ
 */

void __fastcall CEffectCompilationTask::Initialize_::_2_::_lambda_1_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        CEffectCompilationTask *Context,
        PTP_WORK Work)
{
  CEffectCompilationTask::Compile_WorkerThread(Context);
}
