/*
 * XREFs of ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B0760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 136),
           a2,
           a3);
}
