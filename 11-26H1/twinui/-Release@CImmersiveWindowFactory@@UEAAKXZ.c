/*
 * XREFs of ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x18015B880
 * Callers:
 *     ?Release@CImmersiveWindowFactory@@W7EAAKXZ @ 0x18015B890 (-Release@CImmersiveWindowFactory@@W7EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x18015B8A0 (-Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x18015B8B0 (-Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x18015B8C0 (-Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x18015B8D0 (-Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x18015B8F0 (-Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x180383A80 (-Release@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WEI@EAAKXZ @ 0x180383A90 (-Release@CImmersiveWindowFactory@@WEI@EAAKXZ.c)
 *     ?Release@CImmersiveWindowFactory@@WFA@EAAKXZ @ 0x180383AA0 (-Release@CImmersiveWindowFactory@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CImmersiveWindowFactory::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(this);
}
