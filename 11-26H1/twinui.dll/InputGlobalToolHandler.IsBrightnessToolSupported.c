/*
 * XREFs of ?IsBrightnessToolSupported@InputGlobalToolHandler@@QEAA_NXZ
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 * Callees:
 *     <none>
 */

bool __fastcall InputGlobalToolHandler::IsBrightnessToolSupported(InputGlobalToolHandler *this)
{
  return *((_QWORD *)this + 2) != 0LL;
}
