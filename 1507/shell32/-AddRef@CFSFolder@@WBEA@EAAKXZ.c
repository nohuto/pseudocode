/*
 * XREFs of ?AddRef@CFSFolder@@WBEA@EAAKXZ @ 0x180169CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 320));
}
