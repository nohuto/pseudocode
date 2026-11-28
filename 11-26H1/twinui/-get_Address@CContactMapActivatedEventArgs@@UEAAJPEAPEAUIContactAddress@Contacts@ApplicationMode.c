/*
 * XREFs of ?get_Address@CContactMapActivatedEventArgs@@UEAAJPEAPEAUIContactAddress@Contacts@ApplicationModel@Windows@@@Z @ 0x1803AF690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMapActivatedEventArgs::get_Address(
        CContactMapActivatedEventArgs *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::ApplicationModel::Contacts::IContactAddress **))this
            + 4))(
           *((_QWORD *)this + 4),
           &GUID_9739d39a_42ce_4872_8d70_3063aa584b70,
           a2);
}
