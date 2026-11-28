/*
 * XREFs of ??0CKnownContactField@@QEAA@XZ @ 0x1803CC40C
 * Callers:
 *     ??$MakeAndInitialize@VCKnownContactField@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCKnownContactField@@@Z @ 0x1803CBED4 (--$MakeAndInitialize@VCKnownContactField@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCKnownContactFiel.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Z @ 0x1803F35A8 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@W.c)
 * Callees:
 *     ??0?$AgileActivationFactory@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1803CC008 (--0-$AgileActivationFactory@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@VNil@D.c)
 */

CKnownContactField *__fastcall CKnownContactField::CKnownContactField(CKnownContactField *this)
{
  Microsoft::WRL::AgileActivationFactory<Windows::ApplicationModel::Contacts::IKnownContactFieldStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AgileActivationFactory<Windows::ApplicationModel::Contacts::IKnownContactFieldStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CKnownContactField::`vftable';
  *((_QWORD *)this + 1) = &CKnownContactField::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 4) = &CKnownContactField::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IKnownContactFieldStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
