/*
 * XREFs of ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1801AC9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 136),
           a2);
}
