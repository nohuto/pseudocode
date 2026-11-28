/*
 * XREFs of ?get_AppointmentInformation@CAddAppointmentOperation@@UEAAJPEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801D9360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAddAppointmentOperation::get_AppointmentInformation(
        CAddAppointmentOperation *this,
        struct Windows::ApplicationModel::Appointments::IAppointment **a2)
{
  struct Windows::ApplicationModel::Appointments::IAppointment **v2; // rbx

  *a2 = 0LL;
  v2 = (struct Windows::ApplicationModel::Appointments::IAppointment **)((char *)this + 56);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 7);
  *a2 = *v2;
  return 0LL;
}
