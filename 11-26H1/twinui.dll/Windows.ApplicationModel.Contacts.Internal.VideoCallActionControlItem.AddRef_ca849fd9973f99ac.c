/*
 * XREFs of ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef(
           (Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *)(a1 - 8),
           a2);
}
