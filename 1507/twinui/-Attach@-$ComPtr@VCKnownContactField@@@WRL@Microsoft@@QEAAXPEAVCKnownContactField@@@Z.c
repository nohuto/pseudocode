/*
 * XREFs of ?Attach@?$ComPtr@VCKnownContactField@@@WRL@Microsoft@@QEAAXPEAVCKnownContactField@@@Z @ 0x1803CC858
 * Callers:
 *     ??$MakeAndInitialize@VCKnownContactField@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCKnownContactField@@@Z @ 0x1803CBED4 (--$MakeAndInitialize@VCKnownContactField@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCKnownContactFiel.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F35A8 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@W.c)
 * Callees:
 *     ?Release@?$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@78@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18022B2D0 (-Release@-$ActivationFactory@UIContactManagerBrokerStatic@Internal@Contacts@Applica_ea_18022B2D0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CKnownContactField>::Attach(volatile int **a1, volatile int *a2)
{
  volatile int *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
               v4,
               a2);
  *a1 = a2;
  return result;
}
