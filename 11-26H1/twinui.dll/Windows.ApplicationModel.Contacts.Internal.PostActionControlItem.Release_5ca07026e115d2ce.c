/*
 * XREFs of ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostActionControlItem::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(a1 - 40);
}
