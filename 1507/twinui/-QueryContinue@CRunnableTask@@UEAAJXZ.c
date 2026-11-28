/*
 * XREFs of ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x1801CB280
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

_BOOL8 __fastcall CRunnableTask::QueryContinue(CRunnableTask *this)
{
  return (unsigned int)CRunnableTask::ShouldContinue((CRunnableTask *)((char *)this - 16)) != 0;
}
