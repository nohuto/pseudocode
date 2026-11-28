/*
 * XREFs of ?AddRef@CCDBurnFolder@@WDI@EAAKXZ @ 0x18040AEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 56));
}
