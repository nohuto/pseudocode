/*
 * XREFs of ?get_Duration@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAUTimeSpan@Foundation@Windows@@@Z @ 0x18014BFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_Duration(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        struct Windows::Foundation::TimeSpan *a2)
{
  *(_QWORD *)a2 = *((_QWORD *)this + 4);
  return 0LL;
}
