/*
 * XREFs of ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1801B0DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(a1 - 8);
}
