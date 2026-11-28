/*
 * XREFs of ??0CContactFieldFactory@@QEAA@XZ @ 0x1803CC2E8
 * Callers:
 *     ??$MakeAndInitialize@VCContactFieldFactory@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803CBAF4 (--$MakeAndInitialize@VCContactFieldFactory@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCContactFieldFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactFieldFactory@@@Z @ 0x1803CBBF0 (--$MakeAndInitialize@VCContactFieldFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactFieldFa.c)
 * Callees:
 *     ??0?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1803CBF68 (--0-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@Appl.c)
 */

CContactFieldFactory *__fastcall CContactFieldFactory::CContactFieldFactory(CContactFieldFactory *this)
{
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,0>::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,0>((__int64)this);
  *(_QWORD *)this = &CContactFieldFactory::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,0>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 4) = &CContactFieldFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = &CContactFieldFactory::`vftable'{for `Windows::ApplicationModel::Contacts::IContactLocationFieldFactory'};
  *((_QWORD *)this + 6) = &CContactFieldFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
