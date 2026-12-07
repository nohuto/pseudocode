/*
 * XREFs of ?Release@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ
 * Callers:
 *     ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ
 *     ?Release@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release(this);
}
