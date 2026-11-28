/*
 * XREFs of ?Release@CContactPostActivatedEventArgs@@UEAAKXZ @ 0x18015B910
 * Callers:
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ @ 0x18015B920 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ @ 0x18015B930 (-Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ @ 0x18015B940 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x18015B950 (-Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WJI@EAAKXZ @ 0x18015B960 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CContactCallActivatedEventArgs@@WKA@EAAKXZ @ 0x18015B980 (-Release@CContactCallActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAKXZ @ 0x18015B9A0 (-Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPostActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release(this);
}
