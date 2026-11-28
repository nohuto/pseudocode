/*
 * XREFs of ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 24),
           a2,
           a3);
}
