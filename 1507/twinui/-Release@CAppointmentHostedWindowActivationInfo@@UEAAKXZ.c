/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@UEAAKXZ @ 0x1801D6AF0
 * Callers:
 *     ?Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ @ 0x18014BEA0 (-Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x18014BEB0 (-Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDA@EAAKXZ @ 0x18014BEC0 (-Release@CAppointmentHostedWindowActivationInfo@@WDA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WFA@EAAKXZ @ 0x18014BED0 (-Release@CAppointmentHostedWindowActivationInfo@@WFA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WII@EAAKXZ @ 0x18014BEE0 (-Release@CAppointmentHostedWindowActivationInfo@@WII@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WJA@EAAKXZ @ 0x18014BEF0 (-Release@CAppointmentHostedWindowActivationInfo@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
