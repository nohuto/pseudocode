/*
 * XREFs of ?AddRef@CMergedFolder@@WBA@EAAKXZ @ 0x180169660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMergedFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 16));
}
