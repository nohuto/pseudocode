/*
 * XREFs of ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x18023A130
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006BCF4 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

_BOOL8 __fastcall CRunnableTask::QueryContinue(CRunnableTask *this)
{
  return (unsigned int)CRunnableTask::ShouldContinue((CRunnableTask *)((char *)this - 16)) != 0;
}
