/*
 * XREFs of ?Attach@?$ComPtr@VCBrokeredAppointmentsManager@@@WRL@Microsoft@@QEAAXPEAVCBrokeredAppointmentsManager@@@Z @ 0x180156884
 * Callers:
 *     ??$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCBrokeredAppointmentsManager@@@Z @ 0x18015292C (--$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCBro.c)
 * Callees:
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015AF30 (-Release@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CBrokeredAppointmentsManager>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
  *a1 = a2;
  return result;
}
