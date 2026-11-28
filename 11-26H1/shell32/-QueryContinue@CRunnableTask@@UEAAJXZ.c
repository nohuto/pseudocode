/*
 * XREFs of ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x180304360
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006017C (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

_BOOL8 __fastcall CRunnableTask::QueryContinue(CRunnableTask *this)
{
  return (unsigned int)CRunnableTask::ShouldContinue((CRunnableTask *)((char *)this - 16)) != 0;
}
