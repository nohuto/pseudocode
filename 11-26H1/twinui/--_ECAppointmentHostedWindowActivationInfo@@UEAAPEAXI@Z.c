/*
 * XREFs of ??_ECAppointmentHostedWindowActivationInfo@@UEAAPEAXI@Z @ 0x1801561E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppointmentHostedWindowActivationInfo@@UEAA@XZ @ 0x1801551B8 (--1CAppointmentHostedWindowActivationInfo@@UEAA@XZ.c)
 */

CAppointmentHostedWindowActivationInfo *__fastcall CAppointmentHostedWindowActivationInfo::`vector deleting destructor'(
        CAppointmentHostedWindowActivationInfo *this,
        char a2)
{
  CAppointmentHostedWindowActivationInfo::~CAppointmentHostedWindowActivationInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
