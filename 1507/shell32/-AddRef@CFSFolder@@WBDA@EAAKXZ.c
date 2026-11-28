/*
 * XREFs of ?AddRef@CFSFolder@@WBDA@EAAKXZ @ 0x180169CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 304));
}
