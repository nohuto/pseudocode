/*
 * XREFs of ?AddRef@CTasksFolder@@WCA@EAAKXZ @ 0x1801699D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTasksFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 32));
}
