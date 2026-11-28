/*
 * XREFs of ?OnCancelled@CItemCollectionSink@@UEAAJXZ @ 0x180247580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCollectionSink::OnCancelled(HANDLE *this)
{
  SetEvent(this[5]);
  return 0LL;
}
