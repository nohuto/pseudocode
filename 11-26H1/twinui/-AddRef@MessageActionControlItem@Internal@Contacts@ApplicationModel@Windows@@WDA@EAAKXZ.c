/*
 * XREFs of ?AddRef@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1801AC970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef(
           (Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *)(a1 - 48),
           a2);
}
