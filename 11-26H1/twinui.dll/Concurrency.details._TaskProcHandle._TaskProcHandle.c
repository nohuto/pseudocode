/*
 * XREFs of ??0_TaskProcHandle@details@Concurrency@@QEAA@XZ
 * Callers:
 *     ??0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ
 * Callees:
 *     <none>
 */

Concurrency::details::_TaskProcHandle *__fastcall Concurrency::details::_TaskProcHandle::_TaskProcHandle(
        Concurrency::details::_TaskProcHandle *this)
{
  *(_QWORD *)this = &CCrashDetector::CHandler::`vftable';
  return this;
}
