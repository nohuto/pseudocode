/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIContactInstantMessageFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803CCA5C
 * Callers:
 *     ??$CreateActivationFactory@VCContactFieldFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803CB920 (--$CreateActivationFactory@VCContactFieldFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@.c)
 *     ??$MakeAndInitialize@VCContactFieldFactory@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803CBAF4 (--$MakeAndInitialize@VCContactFieldFactory@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIIn.c)
 *     ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CD3F0 (-QueryInterface@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIContact_ea_1803CD3F0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  void **v2; // r8
  __int64 v3; // r9
  const struct _GUID *v4; // r10

  if ( !InlineIsEqualGUID(a2, &GUID_00000035_0000_0000_c000_000000000046) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,Microsoft::WRL::Details::Nil>>>,1,1>::CanCastTo(
             (Microsoft::WRL::FtmBase *)(v3 + 8),
             v4,
             v2);
  *v2 = (void *)v3;
  return 0LL;
}
