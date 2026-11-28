/*
 * XREFs of ?AddRef@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1801AC960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef(
           (Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *)(a1 - 40),
           a2);
}
