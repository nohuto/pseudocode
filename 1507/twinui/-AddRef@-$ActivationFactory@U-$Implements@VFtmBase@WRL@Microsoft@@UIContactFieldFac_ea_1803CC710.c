/*
 * XREFs of ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1803CC710
 * Callers:
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1801581F0 (-AddRef@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@WCA@EAAKXZ @ 0x180158200 (-AddRef@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFac_ea_180158200.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@WCI@EAAKXZ @ 0x180158210 (-AddRef@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFac_ea_180158210.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFactory@Contacts@ApplicationModel@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UIContactLocationFieldFactory@Contacts@ApplicationModel@Windows@@UIContactInstantMessageFieldFactory@567@$0A@@WRL@Microsoft@@WDA@EAAKXZ @ 0x180158220 (-AddRef@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIContactFieldFac_ea_180158220.c)
 *     ??$MakeAndInitialize@VCContactFieldFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactFieldFactory@@@Z @ 0x1803CBBF0 (--$MakeAndInitialize@VCContactFieldFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactFieldFa.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IContactFieldFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Windows::ApplicationModel::Contacts::IContactLocationFieldFactory,Windows::ApplicationModel::Contacts::IContactInstantMessageFieldFactory,0>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r10
  unsigned int v4; // esi

  v2 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), a2);
  v4 = v2;
  if ( (*(_BYTE *)(v3 + 80) & 4) == 0 && v2 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
