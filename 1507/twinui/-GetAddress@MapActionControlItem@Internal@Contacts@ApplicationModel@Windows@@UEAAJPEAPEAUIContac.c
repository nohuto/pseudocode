/*
 * XREFs of ?GetAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIContactAddress@345@@Z @ 0x1802368E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetAddress(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::ApplicationModel::Contacts::IContactAddress **))this
            + 3))(
           *((_QWORD *)this + 3),
           &GUID_9739d39a_42ce_4872_8d70_3063aa584b70,
           a2);
}
