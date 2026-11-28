/*
 * XREFs of ?get_AppointmentInformation@CAddAppointmentOperation@@UEAAJPEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18015E480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAddAppointmentOperation::get_AppointmentInformation(
        CAddAppointmentOperation *this,
        struct Windows::ApplicationModel::Appointments::IAppointment **a2)
{
  struct Windows::ApplicationModel::Appointments::IAppointment **v2; // rbx

  v2 = (struct Windows::ApplicationModel::Appointments::IAppointment **)((char *)this + 64);
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 8);
  *a2 = *v2;
  return 0LL;
}
