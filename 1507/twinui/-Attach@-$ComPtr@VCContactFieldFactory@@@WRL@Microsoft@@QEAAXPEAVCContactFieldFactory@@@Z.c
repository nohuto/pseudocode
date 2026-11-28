/*
 * XREFs of ?Attach@?$ComPtr@VCContactFieldFactory@@@WRL@Microsoft@@QEAAXPEAVCContactFieldFactory@@@Z @ 0x1803CC7F0
 * Callers:
 *     ??$MakeAndInitialize@VCContactFieldFactory@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803CBAF4 (--$MakeAndInitialize@VCContactFieldFactory@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIIn.c)
 *     ??$MakeAndInitialize@VCContactFieldFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactFieldFactory@@@Z @ 0x1803CBBF0 (--$MakeAndInitialize@VCContactFieldFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactFieldFa.c)
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1803CD5F0 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFa_ea_1803CD5F0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactFieldFactory>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,0>::Release(v4);
  *a1 = a2;
  return result;
}
