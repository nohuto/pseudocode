/*
 * XREFs of ?AddRef@CRunnableTask@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRunnableTask@@UEAAKXZ
 */

__int64 __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CRunnableTask::AddRef((CRunnableTask *)(a1 - 32));
}
