/*
 * XREFs of ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppointmentsProviderShowTimeFrameActivatedEventArgs *__fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::`vector deleting destructor'(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        char a2)
{
  CAppointmentsProviderShowTimeFrameActivatedEventArgs::~CAppointmentsProviderShowTimeFrameActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
